#include <iostream>
#include <cctype>
#include <string>
using namespace std;

void normalize(string &str) {
    bool newWord = true;
    for (size_t i = 0; i < str.length(); i++) {
        if (isspace(str[i])) {
            newWord = true;
        } else {
            if (newWord) {
                str[i] = toupper(str[i]);
                newWord = false;
            } else {
                str[i] = tolower(str[i]);
            }
        }
    }
}

int main() {
    string text;
    getline(cin, text);
    normalize(text);
    cout << text << endl;
    return 0;
}
