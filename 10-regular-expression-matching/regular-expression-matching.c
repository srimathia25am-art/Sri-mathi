#include <stdbool.h>
#include <string.h>

bool isMatch(char* s, char* p) {
    int m = strlen(s);
    int n = strlen(p);

    // dp[i][j] = true if s[i..] matches p[j..]
    bool dp[m + 1][n + 1];
    memset(dp, 0, sizeof(dp));
    dp[m][n] = true;  // empty string matches empty pattern

    for (int i = m; i >= 0; i--) {
        for (int j = n - 1; j >= 0; j--) {
            bool first = (i < m) && (p[j] == s[i] || p[j] == '.');

            if (j + 1 < n && p[j + 1] == '*') {
                // zero copies of p[j], or one more copy and stay on the same pattern
                dp[i][j] = dp[i][j + 2] || (first && dp[i + 1][j]);
            } else {
                dp[i][j] = first && dp[i + 1][j + 1];
            }
        }
    }

    return dp[0][0];
}