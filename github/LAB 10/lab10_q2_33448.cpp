#include <iostream>
#include <string>
using namespace std;

int countWords(string line) {
    int wordCount = 0;
    bool insideWord = false;

    for (int i = 0; i < line.length(); i++) {
        if (line[i] != ' ' && insideWord == false) {
            wordCount = wordCount + 1;
            insideWord = true;
        } else if (line[i] == ' ') {
            insideWord = false;
        }
    }

    return wordCount;
}

int main() {
    string text;
    int total;

    cout << "Enter a line: ";
    getline(cin, text);

    total = countWords(text);

    cout << "Words: " << total << endl;

    return 0;
}
