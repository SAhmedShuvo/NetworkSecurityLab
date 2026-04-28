#include <iostream>
#include <cmath>
using namespace std;

int charToNum(char c) {
    return toupper(c) - 'A';
}

char numToChar(int n) {
    return (n % 26) + 'A';
}

// Generate n x n key matrix
bool generateKeyMatrix(string key, int** keyMatrix, int &n) {
    string cleanKey = "";

    for (char c : key) {
        if (isalpha(c)) {
            cleanKey += toupper(c);
        }
    }

    int len = cleanKey.length();
    n = sqrt(len);

    // Check if perfect square
    if (n * n != len) {
        return false;
    }

    int k = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            keyMatrix[i][j] = charToNum(cleanKey[k++]);
        }
    }

    return true;
}

// Encrypt function
string hillEncrypt(string text, int** key, int n) {
    string clean = "";

    // Clean text
    for (char c : text) {
        if (isalpha(c)) {
            clean += toupper(c);
        }
    }

    // Padding
    while (clean.length() % n != 0) {
        clean += 'X';
    }

    string result = "";

    // Process blocks
    for (int i = 0; i < clean.length(); i += n) {
        int* p = new int[n];
        int* c = new int[n];

        // Convert block to numbers
        for (int j = 0; j < n; j++) {
            p[j] = charToNum(clean[i + j]);
        }

        // Matrix multiplication
        for (int row = 0; row < n; row++) {
            c[row] = 0;
            for (int col = 0; col < n; col++) {
                c[row] += key[row][col] * p[col];
            }
            c[row] %= 26;
        }

        // Convert to characters
        for (int j = 0; j < n; j++) {
            result += numToChar(c[j]);
        }

        delete[] p;
        delete[] c;
    }

    return result;
}

int main() {
    string text, keyInput;

    cout << "Enter Plain Text: ";
    getline(cin, text);

    cout << "Enter Key: ";
    cin >> keyInput;

    int n;

    // Allocate max possible (safe upper bound)
    int** keyMatrix = new int*[100];
    for (int i = 0; i < 100; i++) {
        keyMatrix[i] = new int[100];
    }

    if (!generateKeyMatrix(keyInput, keyMatrix, n)) {
        cout << "Invalid key length! Must be a perfect square.\n";
        return 0;
    }

    string encrypted = hillEncrypt(text, keyMatrix, n);

    cout << "\nMatrix Size: " << n << " x " << n << endl;

    cout << "Key Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << keyMatrix[i][j] << " ";
        }
        cout << endl;
    }

    cout << "Encrypted Text: " << encrypted << endl;

    return 0;
}
