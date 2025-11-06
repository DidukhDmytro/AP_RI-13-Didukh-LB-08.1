#include <iostream>
#include <string>

using namespace std;

int count_abc(const string& s) {
    int count = 0;
    string::size_type pos = 0;
    while ((pos = s.find("abc", pos)) != string::npos) {
        ++count;
        pos += 3;
    }
    return count;
}

int main() {
    string input;
    cout << "Enter string: ";
    if (!getline(cin, input)) return 0;
    cout << "Number of groups 'abc': " << count_abc(input) << '\n';
    return 0;
}
