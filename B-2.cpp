// Columnar Transposition Cipher
#include <bits/stdc++.h>
using namespace std;

string Encryption(int rows, int cols, string msg, vector<int> col_val)
{
    vector<vector<char>> mat(rows, vector<char>(cols, '_'));

    int k = 0;
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (k < msg.length())
                mat[i][j] = msg[k++];

    string cipher = "";
    for (int t = 1; t <= cols; t++)
    {
        for (int i = 0; i < cols; i++)
        {
            if (col_val[i] == t)
            {
                for (int j = 0; j < rows; j++)
                    cipher += mat[j][i];
            }
        }
    }

    return cipher;
}

int main()
{
    string msg, key;

    cout << "Enter message: ";
    getline(cin, msg);

    cout << "Enter key: ";
    cin >> key;

    int cols = key.length();
    int rows = ceil((double)msg.length() / cols);

    vector<int> col_val(cols, 0);

    int val = 1;
    for (char ch = 'A'; ch <= 'Z'; ch++)
    {
        for (int i = 0; i < cols; i++)
        {
            if (toupper(key[i]) == ch && col_val[i] == 0)
                col_val[i] = val++;
        }
    }

    string cipher = Encryption(rows, cols, msg, col_val);

    cout << "Cipher: " << cipher << endl;

    return 0;
}
