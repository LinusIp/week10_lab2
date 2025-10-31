#include <iostream>
using namespace std;
void palindrome(string s) {
    for (int i = 0, j = s.length() - 1; i < s.length(); i++, j--) {
        if (s[i] != s[j]) {
            cout << "Output: false";
        }
        else {
            cout << "Output: true";
        }
    }
}
int main() {
    string s;
    cin >> s;
    palindrome(s);
    return 0;

}