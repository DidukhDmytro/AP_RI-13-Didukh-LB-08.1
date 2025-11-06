#include <iostream>
#include <string>
using namespace std;

int count_abc_stdstring(const string& s) {
    int count = 0;
    
    for (size_t i = 0; i + 2 < s.size();) {
        if (s.substr(i, 3) == "abc") {
            count++;
            i += 3; 
        } 
        else {
            i++;    
        }
    }
    
    return count;
}

int main() {
    string str;
    
    cout << "Enter string: ";
    getline(cin, str);
    
    cout << "Number of groups 'abc': " << count_abc_stdstring(str) << endl;
    
    return 0;
}