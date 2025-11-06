#include <iostream>
#include <string>

using namespace std;

int count_abc_recursive(const string& s, size_t pos = 0) {
    if (pos + 3 > s.size()) return 0;
    if (s[pos] == 'a' && s[pos + 1] == 'b' && s[pos + 2] == 'c')
        return 1 + count_abc_recursive(s, pos + 3);
    return count_abc_recursive(s, pos + 1);
}

int main() {
    string str;
    cout << "Enter string: ";
    getline(cin, str);
    cout << "Number of groups 'abc': " << count_abc_recursive(str) << '\n';
    return 0;
}
