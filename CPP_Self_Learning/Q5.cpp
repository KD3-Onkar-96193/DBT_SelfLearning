#include <iostream>
using namespace std;


int my_strlen(const char* str) {
    int length = 0;

    while (str[length] != '\0') {
        length++;
    }

    return length;
}


void my_strcpy(char* dest, const char* src) {
    int i = 0;

    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }

    dest[i] = '\0'; 
}

int main() {
    char source[] = "Hello, World!";
    char destination[50];

   
    my_strcpy(destination, source);

    int len = my_strlen(destination);

    cout << "Source String: " << source << endl;
    cout << "Copied String: " << destination << endl;
    cout << "Length of String: " << len << endl;

    return 0;
}