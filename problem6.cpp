#include <iostream>
#include <cctype>
#include <cstring>

using namespace std;

void count(const char s[], int counts[]) {

    for (int i = 0; i < 26; i++) {
        counts[i] = 0;
    }


    for (int i = 0; i < strlen(s); i++) {
        char ch = tolower(s[i]);


        if (ch >= 'a' && ch <= 'z') {
            counts[ch - 'a']++; // increment corresponding count
        }
    }
}

int main() {
    char s[100];
    int counts[26];

    cout << "Enter a string: ";
    cin.getline(s, 100);

    count(s, counts);


    for (int i = 0; i < 26; i++) {
        if (counts[i] > 0) {
            cout << static_cast<char>('a' + i) << ": " << counts[i] << endl;
        }
    }

    return 0;
}
