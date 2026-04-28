#include <bits/stdc++.h>
using namespace std;
//Rail Fence Cipher
string encryptRailFence(string text, int key)
{
    vector<vector<char>> rail(key, vector<char>(text.length(), '\0'));

    bool dir_down = false;
    int row = 0, col = 0;

    for (int i = 0; i < text.length(); i++)
    {
        if (row == 0 || row == key - 1)
            dir_down = !dir_down;

        rail[row][col++] = text[i];

        if (dir_down)
            row++;
        else
            row--;
    }

    string result;

    for (int i = 0; i < key; i++)
        for (int j = 0; j < text.length(); j++)
            if (rail[i][j] != '\0')
                result.push_back(rail[i][j]);

    return result;
}

int main()
{
    string text;
    int key;

    cout << "Enter text: ";
    getline(cin, text);

    cout << "Enter key: ";
    cin >> key;

    cout << "Cipher: " << encryptRailFence(text, key) << endl;

    return 0;
}
