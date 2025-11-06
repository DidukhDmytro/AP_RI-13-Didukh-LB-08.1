#include <iostream>
#include <string>

using namespace std;

string replace_abc(const string& input) {
    string result;
    result.reserve(input.size());
    size_t pos = 0;
    size_t found;
    while ((found = input.find("abc", pos)) != string::npos) {
        result.append(input, pos, found - pos);
        result.append("**");
        pos = found + 3;
    }
    result.append(input, pos, string::npos);
    return result;
}

int main() {
    string input;
    cout << "Enter string: ";
    getline(cin, input);
    string output = replace_abc(input);
    cout << "Modified string: " << output << '\n';
    return 0;
}
