#include <iostream>
using namespace std;
void search(string& s, char& key) {
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == key) {
            cout << "Found" << endl;
            return;
        }if (i==s.length()-1) {
            cout << "Not Found" << endl;
        }
    }

}
int main() {
    string s;
    cin >> s;
    char key;
    cin >> key;
    search(s, key);
    return 0;

}