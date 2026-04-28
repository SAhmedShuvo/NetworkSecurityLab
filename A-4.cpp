#include <iostream>
using namespace std;

string generateKey(string text, string key) {
    int j = 0;

    for (int i = 0; i < text.length(); i++) {
        if (isalpha(text[i])) {
            key += key[j];
            j++;
            if (j == key.length())
                j = 0;
        } else {
            key += text[i];
        }
    }

    return key.substr(0, text.length());
}

string vigenereEncrypt(string text, string key) {
    string result = "";

    for (int i = 0; i < text.length(); i++) {
        char t = text[i];
        char k = key[i];

        if (isupper(t)) {
            result += char((t - 'A' + (toupper(k) - 'A')) % 26 + 'A');
        }
        else if (islower(t)) {
            result += char((t - 'a' + (tolower(k) - 'a')) % 26 + 'a');
        }
        else {
            result += t;
        }
    }

    return result;
}

int main() {
    string text, key;

    cout << "Enter Plain Text: ";
    getline(cin, text);

    cout << "Enter Key: ";
    cin >> key;

    string fullKey = generateKey(text, key);
    string encrypted = vigenereEncrypt(text, fullKey);

    cout << "\nGenerated Key: " << fullKey << endl;
    cout << "Encrypted Text: " << encrypted << endl;

    return 0;
}
