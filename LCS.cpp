
#include <iostream>
#include <string>
#include <cstring>
using namespace std;

int dp[100][100];

int LCS(string s1, string s2, int m, int n) {

    // Base case
    if (m == 0 || n == 0)
        return 0;

    // If already calculated
    if (dp[m][n] != -1)
        return dp[m][n];

    // If characters match
    if (s1[m - 1] == s2[n - 1]) {
        return dp[m][n] = 1 + LCS(s1, s2, m - 1, n - 1);
    }

    // If characters do not match
    return dp[m][n] = max(
        LCS(s1, s2, m - 1, n),
        LCS(s1, s2, m, n - 1)
    );
}

int main() {
    string s1, s2;

    cout << "Enter first string: ";
    cin >> s1;

    cout << "Enter second string: ";
    cin >> s2;

    if (s1.length() >= 100 || s2.length() >= 100) {
        cout << "Strings are too long";
        return 0;
    }

    memset(dp, -1, sizeof(dp));

    int m = s1.length();
    int n = s2.length();

    cout << "Length of LCS: " << LCS(s1, s2, m, n);

    return 0;
}
