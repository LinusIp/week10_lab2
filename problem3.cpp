#include <iostream>
using namespace std;
void anagram( string s, string t) {
        int left = 0;
        int right = s.length()-1;
        while (left < right) {
            swap(s[left], s[right]);
            left++;
            right--;

        }
    for (int i = s.length()-1; i >= 0; i--) {
        if (s[i] != t[i]) {
            cout << "false";
        }else {
            cout << "true";
        }
    }




}
int main() {
    string s;
    cin >> s;
    string t;
    cin >> t;
    anagram(s, t);
    return 0;

}