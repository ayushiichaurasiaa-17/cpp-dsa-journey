class Solution {
public:
    long long appealSum(string s) {
        long long n = s.size(), ans = 0;
        vector<int> last(26, -1);
        for (int i = 0; i < n; ++i) {
            int c = s[i] - 'a';
            ans += (long long)(i - last[c]) * (n - i);
            last[c] = i;
        }
        return ans;
    }
};