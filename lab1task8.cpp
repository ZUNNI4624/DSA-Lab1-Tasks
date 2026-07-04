#include <iostream>
#include <string>
using namespace std;

int naivePatternMatch(const string& text, const string& pattern) {
    if (pattern.empty()) return 0;
    int n = text.size(), m = pattern.size();
    for (int i = 0; i <= n - m; ++i) {
        int j;
        for (j = 0; j < m; ++j) {
            if (text[i + j] != pattern[j]) break;
        }
        if (j == m) return i;
    }
    return -1;
}

int main() {
    string text, pattern;
    cout << "Enter text: ";
    getline(cin, text);
    cout << "Enter pattern: ";
    getline(cin, pattern);
    int pos = naivePatternMatch(text, pattern);
    if (pos == -1) cout << "Pattern not found." << endl;
    else cout << "Pattern found at index " << pos << endl;
    return 0;
}