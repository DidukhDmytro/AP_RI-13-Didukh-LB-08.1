#include <iostream>
#include <string>

using namespace std;

string replace_abc_with_stars(const string& input) {
    string result;
    result.reserve(input.size());
    for (size_t i = 0; i < input.size(); ) {
        if (i + 3 <= input.size() && input.compare(i, 3, "abc") == 0) {
            result += "**";
            i += 3;
        } else {
            result += input[i++];
        }
    }
    return result;
}

int main() {
    string str;
    cout << "Enter string: ";
    if (!getline(cin, str)) return 0;
    cout << "Modified string: " << replace_abc_with_stars(str) << '\n';
    return 0;
}