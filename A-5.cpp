#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
vector<vector<char>> generateMatrix(string key) {
    vector<vector<char>> matrix(5, vector<char>(5));
    string used = "";

    for (char c : key) {
        c = toupper(c);
        if (c == 'J') c = 'I';

        if (used.find(c) == string::npos && isalpha(c)) {
            used += c;
        }
    }

    for (char c = 'A'; c <= 'Z'; c++) {
        if (c == 'J') continue;
        if (used.find(c) == string::npos) {
            used += c;
        }
    }

    int k = 0;
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
            matrix[i][j] = used[k++];

    return matrix;
}

pair<int, int> findPos(vector<vector<char>> &matrix, char c) {
    if (c == 'J') c = 'I';

    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
            if (matrix[i][j] == c)
                return {i, j};

    return {-1, -1};
}

string prepareText(string text) {
    string result = "";

    for (char c : text) {
        if (isalpha(c)) {
            c = toupper(c);
            if (c == 'J') c = 'I';
            result += c;
        }
    }


    for (int i = 0; i < result.length(); i += 2) {
        if (i + 1 == result.length() || result[i] == result[i + 1]) {
            result.insert(i + 1, "X");
        }
    }

    return result;
}

// Encrypt function
string playfairEncrypt(string text, vector<vector<char>> &matrix) {
    string result = "";

    for (int i = 0; i < text.length(); i += 2) {
        char a = text[i];
        char b = text[i + 1];

        auto p1 = findPos(matrix, a);
        auto p2 = findPos(matrix, b);

        // Same row
        if (p1.first == p2.first) {
            result += matrix[p1.first][(p1.second + 1) % 5];
            result += matrix[p2.first][(p2.second + 1) % 5];
        }
        // Same column
        else if (p1.second == p2.second) {
            result += matrix[(p1.first + 1) % 5][p1.second];
            result += matrix[(p2.first + 1) % 5][p2.second];
        }
        // Rectangle
        else {
            result += matrix[p1.first][p2.second];
            result += matrix[p2.first][p1.second];
        }
    }

    return result;
}

// Print matrix (optional)
void printMatrix(vector<vector<char>> &matrix) {
    cout << "\nPlayfair Matrix:\n";
    for (auto row : matrix) {
        for (auto c : row)
            cout << c << " ";
        cout << endl;
    }
}

int main() {
    string text, key;

    cout << "Enter Plain Text: ";
    getline(cin, text);

    cout << "Enter Key: ";
    cin >> key;

    vector<vector<char>> matrix = generateMatrix(key);
    printMatrix(matrix);

    string prepared = prepareText(text);
    cout << "\nPrepared Text: " << prepared << endl;

    string encrypted = playfairEncrypt(prepared, matrix);

    cout << "Encrypted Text: " << encrypted << endl;

    return 0;
}
