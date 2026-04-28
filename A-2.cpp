#include <iostream>
using namespace std;

// Function for Monoalphabetic Cipher Encryption
string monoEncrypt(string text, string key) {
    string result = "";

    for (int i = 0; i < text.length(); i++) {
        char ch = text[i];

        if (ch >= 'A' && ch <= 'Z') {
            result += key[ch - 'A'];
        }
        else if (ch >= 'a' && ch <= 'z') {
            result += tolower(key[ch - 'a']);
        }
        else {
            result += ch;
        }
    }

    return result;
}

int main() {
    string text;

    string key = "QWERTYUIOPASDFGHJKLZXCVBNM";

    cout << "Enter Plain Text: ";
    getline(cin, text);

    string encrypted = monoEncrypt(text, key);

    cout << "\nKey Used: " << key << endl;
    cout << "Encrypted Text: " << encrypted << endl;

    return 0;
}
