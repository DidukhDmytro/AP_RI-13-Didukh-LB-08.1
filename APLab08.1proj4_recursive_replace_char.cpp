#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>

using namespace std;

void replaceAbcRecursiveHelper(const char* src, char* dest, size_t &destIndex) {
    if (*src == '\0') {
        dest[destIndex] = '\0';
        return;
    }

    if (src[0] && src[1] && src[2] && src[0] == 'a' && src[1] == 'b' && src[2] == 'c') {
        dest[destIndex++] = '*';
        dest[destIndex++] = '*';
        replaceAbcRecursiveHelper(src + 3, dest, destIndex);
    } else {
        dest[destIndex++] = *src;
        replaceAbcRecursiveHelper(src + 1, dest, destIndex);
    }
}

void replaceAbcRecursive(const char* src, char* dest) {
    size_t destIndex = 0;
    replaceAbcRecursiveHelper(src, dest, destIndex);
}

int main() {
    char input[101];
    char output[201];

    cout << "Enter string: ";
    cin.getline(input, static_cast<streamsize>(sizeof(input)));

    replaceAbcRecursive(input, output);

    cout << "Modified string: " << output << endl;
    return 0;
}