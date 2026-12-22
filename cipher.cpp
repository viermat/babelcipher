#include "cipher.h"
#include <string>

using std::string;

string encrypt(string alphabet, string input) {
    string output = "";

    for (int i = 0; i < input.length(); i++) {
        size_t pos = alphabet.find(input[i]);

        if (pos != string::npos)
            output += alphabet[(pos + (i % alphabet.length())) % alphabet.length()];
        else
            output += input[i];
    }

    return output;
}

string decrypt(string alphabet, string output) {
    string input = "";

    for (int i = 0; i < output.length(); i++) {
        size_t pos = alphabet.find(output[i]);

        if (pos != string::npos)
            input += alphabet[(pos - (i % alphabet.length()) + alphabet.length()) % alphabet.length()];
        else
            input += output[i];
    }

    return input;
}