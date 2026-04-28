#include <iostream>
using namespace std;

string caesarEncrypt(string text, int key) {
    string result = "";

    for (int i = 0; i < text.length(); i++) {
        char ch = text[i];

        if (ch >= 'A' && ch <= 'Z') {
            result += char((ch - 'A' + key) % 26 + 'A');
        }

        else if (ch >= 'a' && ch <= 'z') {
            result += char((ch - 'a' + key) % 26 + 'a');
        }

        else {
            result += ch;
        }
    }

    return result;
}

string modifiedCaesarEncrypt(string text, int key) {
    string result = "";

    for (int i = 0; i < text.length(); i++) {
        char ch = text[i];

        if (ch >= 'A' && ch <= 'Z') {
            result += char((ch - 'A' + key) % 26 + 'A');
        }

        else if (ch >= 'a' && ch <= 'z') {
            result += char((ch - 'a' + key) % 26 + 'a');
        }

        else if (ch >= '0' && ch <= '9') {
            result += char((ch - '0' + key) % 10 + '0');
        }

        else {
            result += ch;
        }
    }

    return result;
}

int main() {
    string text;
    int key;

    cout << "Enter Plain Text: ";
    getline(cin, text);

    cout << "Enter Key: ";
    cin >> key;

    string caesar = caesarEncrypt(text, key);
    string modified = modifiedCaesarEncrypt(text, key);

    cout << "\nCaesar Cipher: " << caesar << endl;
    cout << "Modified Caesar Cipher: " << modified << endl;

    return 0;
}
