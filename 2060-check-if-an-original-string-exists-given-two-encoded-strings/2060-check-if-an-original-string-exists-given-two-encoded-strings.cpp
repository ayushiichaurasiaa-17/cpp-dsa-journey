class Solution {
private:
    // Memoization table:
    // i: index in s1 (0..40)
    // j: index in s2 (0..40)
    // diff: difference in remaining wildcard lengths (len1 - len2), shifted by +1000
    //       range is roughly [-1000, 1000] because at most 3 consecutive digits (<= 999)
    bool visited[41][41][2001];

    bool dfs(int i, int j, int diff, const string& s1, const string& s2) {
        int n = s1.size(), m = s2.size();

        // Base case: both strings finished and wildcard difference is 0
        if (i == n && j == m) {
            return diff == 0;
        }

        // Memoization check: if this state was already explored and failed, prune it
        if (visited[i][j][diff + 1000]) {
            return false;
        }
        visited[i][j][diff + 1000] = true;

        // Case 1: s1[i] is a digit -> try all possible numeric splits (1, 2, or 3 digits)
        if (i < n && isdigit(s1[i])) {
            int num = 0;
            for (int k = i; k < n && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');
                if (dfs(k + 1, j, diff + num, s1, s2)) {
                    return true;
                }
            }
            return false;
        }

        // Case 2: s2[j] is a digit -> try all possible numeric splits (1, 2, or 3 digits)
        if (j < m && isdigit(s2[j])) {
            int num = 0;
            for (int k = j; k < m && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');
                if (dfs(i, k + 1, diff - num, s1, s2)) {
                    return true;
                }
            }
            return false;
        }

        // Case 3: Both current chars are letters (or one string ended)
        if (diff > 0) {
            // s1 still has extra wildcards to consume s2's literal letter
            return j < m && dfs(i, j + 1, diff - 1, s1, s2);
        } else if (diff < 0) {
            // s2 still has extra wildcards to consume s1's literal letter
            return i < n && dfs(i + 1, j, diff + 1, s1, s2);
        } else {
            // diff == 0: both must have the exact same literal letter
            return i < n && j < m && s1[i] == s2[j] && dfs(i + 1, j + 1, 0, s1, s2);
        }
    }
public:
    bool possiblyEquals(string s1, string s2) {
         memset(visited, false, sizeof(visited));
        return dfs(0, 0, 0, s1, s2);
    }
};