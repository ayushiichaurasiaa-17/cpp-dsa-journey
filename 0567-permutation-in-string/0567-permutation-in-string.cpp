class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.length() > s2.length()) return false;

        vector<int> count1(26, 0), count2(26, 0);

        // Fill frequencies for s1 and the first window of s2
        for (int i = 0; i < s1.length(); i++) {
            count1[s1[i] - 'a']++;
            count2[s2[i] - 'a']++;
        }

        if (count1 == count2) return true;

        // Slide the window across s2
        for (int i = s1.length(); i < s2.length(); i++) {
            count2[s2[i] - 'a']++;                       // Add right char
            count2[s2[i - s1.length()] - 'a']--;         // Remove left char

            if (count1 == count2) return true;
        }

        return false;
    }
};