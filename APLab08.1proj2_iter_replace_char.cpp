#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

bool replace_abc_iterative_char(const char* s, char* out, size_t outSize) {
    size_t n = strlen(s);
    size_t oi = 0;
    
    for (size_t i = 0; i < n;) {
        if (i + 2 < n && 
            s[i] == 'a' && 
            s[i + 1] == 'b' && 
            s[i + 2] == 'c') {
            out[oi++] = '*';
            out[oi++] = '*';
            i += 3;
        } else {
            out[oi++] = s[i++];
        }
    }
    
    out[oi] = '\0';
    return true;
}

int main() {
    char str[101], out[151];
    
    cout << "Enter string: ";
    cin.getline(str, 100);
    
    replace_abc_iterative_char(str, out, sizeof(out));
    cout << "Modified string: " << out << endl;
    
    return 0;
}


