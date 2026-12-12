#include <iostream>
#include <string>
#include <climits>

using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        if (s.empty() || t.empty() || s.length() < t.length()) {
            return "";
        }

        // Fixed-size array for ASCII characters (faster than unordered_map)
        int freq[128] = {0};
        for (char c : t) {
            freq[c]++;
        }

        int left = 0, right = 0;
        int required = t.length(); // Total characters still needed
        int min_len = INT_MAX;
        int start_idx = 0;

        while (right < s.length()) {
            // If s[right] is needed, decrement the required count
            if (freq[s[right]] > 0) {
                required--;
            }
            freq[s[right]]--;
            right++;

            // Shrink window from the left while all characters of t are covered
            while (required == 0) {
                if (right - left < min_len) {
                    min_len = right - left;
                    start_idx = left;
                }

                freq[s[left]]++;
                // If freq becomes > 0, we removed a necessary character
                if (freq[s[left]] > 0) {
                    required++;
                }
                left++;
            }
        }

        return (min_len == INT_MAX) ? "" : s.substr(start_idx, min_len);
    }
};
