#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

int count_abc_sequences(const char* str) {
    if (!str) {
        return 0;
    }

    size_t length = strlen(str);
    int count = 0;

    for (size_t i = 0; i + 2 < length;) {
        if (str[i] == 'a' && str[i + 1] == 'b' && str[i + 2] == 'c') {
            count++;
            i += 3;  
        } else {
            i++;     
        }
    }

    return count;
}

int main() {
    const int MAX_LENGTH = 100;
    char input_string[MAX_LENGTH + 1]; 

    cout << "Enter string: ";
    cin.getline(input_string, MAX_LENGTH);

    int result = count_abc_sequences(input_string);
    cout << "Number of groups 'abc': " << result << endl;

    return 0;
}