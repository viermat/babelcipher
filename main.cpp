#include <iostream>
#include <limits>
#include <algorithm>
#include <random>
#include <string>
#include "cipher.h"

using namespace std;

void prefix() {
    cout << "> ";
}

int main() {
    string alphabet = "abcdefghijklmnopqrstuvwxyz", input = "";
    char mode, abc;

    cout << "Choose mode:" << endl;
    cout << "	1 - Encrypt" << endl;
    cout << "	2 - Decrypt";
    cout << endl;

    prefix();
    cin >> mode;

    cout << "Choose alphabet:" << endl;
    cout << "   1 - Classic A-Z" << endl;
    cout << "   2 - Shuffled A-Z" << endl;
    cout << "   3 - Custom";
    cout << endl;

    prefix();
    cin >> abc;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (abc == '2') {
        random_device rd;
        mt19937 gen(rd());

        shuffle(alphabet.begin(), alphabet.end(), gen);

        cout << "Shuffled alphabet: " << alphabet << endl;;
    } else if (abc == '3') {
        cout << "Choose custom alphabet: " << endl;
        prefix();
        getline(cin, alphabet);
    }

    cout << "Input string: " << endl;
    prefix();
    getline(cin, input);

    for (char& c : input)
        c = tolower(c);

    cout << "Result: " << endl;
    prefix();

    if (mode == '1') cout << encrypt(alphabet, input);
    else cout << decrypt(alphabet, input);
    
    return 0;
}