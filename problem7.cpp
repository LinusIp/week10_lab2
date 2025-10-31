#include <iostream>
#include <cstring>

using namespace std;

int countAuthenticChars(const char s[]) {
    bool seen[26] = { false };
    int count = 0;

    for (int i = 0; i < strlen(s); i++) {
        char ch = s[i];
        if (ch >= 'A' && ch <= 'Z') {
            int index = ch - 'A';
            if (!seen[index]) {
                seen[index] = true;
                count++;
            }
        }
    }

    return count;
}

int main() {
    char s[100];
    cout << "Enter a string (A–Z only): ";
    cin >> s;

    int result = countAuthenticChars(s);
    cout << result << endl;

    return 0;
}
