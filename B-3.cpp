#include <bits/stdc++.h>
using namespace std;
//vernam cipher

string encryptVernam(string text, string key)
{
    string cipher = "";

    for (int i = 0; i < text.length(); i++)
    {
        int x = (text[i] - 'A' + key[i] - 'A') % 26;
        cipher += char(x + 'A');
    }

    return cipher;
}

int main()
{
    string text, key;

    cout << "Enter plaintext (A-Z only): ";
    cin >> text;

    cout << "Enter key (same length): ";
    cin >> key;

    if (text.length() != key.length())
    {
        cout << "Error: Key must be same length as text\n";
        return 0;
    }

    for (char &c : text) c = toupper(c);
    for (char &c : key) c = toupper(c);

    string cipher = encryptVernam(text, key);
    cout << "Cipher: " << cipher << endl;


    return 0;
}
