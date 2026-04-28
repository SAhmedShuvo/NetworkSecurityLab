#include <iostream>
#include <map>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

string homophonicEncrypt(string text) {

    map<char, vector<string>> mp;

    mp['A'] = {"11", "12"};
    mp['B'] = {"13"};
    mp['C'] = {"14"};
    mp['D'] = {"15"};
    mp['E'] = {"16", "17", "18"};
    mp['F'] = {"19"};
    mp['G'] = {"20"};
    mp['H'] = {"21"};
    mp['I'] = {"22", "23"};
    mp['J'] = {"24"};
    mp['K'] = {"25"};
    mp['L'] = {"26"};
    mp['M'] = {"27"};
    mp['N'] = {"28"};
    mp['O'] = {"29", "30"};
    mp['P'] = {"31"};
    mp['Q'] = {"32"};
    mp['R'] = {"33"};
    mp['S'] = {"34"};
    mp['T'] = {"35"};
    mp['U'] = {"36"};
    mp['V'] = {"37"};
    mp['W'] = {"38"};
    mp['X'] = {"39"};
    mp['Y'] = {"40"};
    mp['Z'] = {"41"};

    string result = "";

    for (int i = 0; i < text.length(); i++) {
        char ch = toupper(text[i]);

        if (mp.find(ch) != mp.end()) {
            vector<string> options = mp[ch];

            int index = rand() % options.size();
            result += options[index] + " ";
        } else {
            result += text[i];
        }
    }

    return result;
}

int main() {
    string text;

    srand(time(0));

    cout << "Enter Plain Text: ";
    getline(cin, text);

    string encrypted = homophonicEncrypt(text);

    cout << "\nEncrypted Text: " << encrypted << endl;

    return 0;
}
