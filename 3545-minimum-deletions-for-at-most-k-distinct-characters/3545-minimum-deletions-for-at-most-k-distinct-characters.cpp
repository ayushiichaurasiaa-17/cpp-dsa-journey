class Solution {
public:
    int minDeletion(string s, int k) {
         vector<int> freq(26, 0);
        for (char c : s) {
            freq[c - 'a']++;
        }
        
        // Sort all 26 frequencies in ascending order
        sort(freq.begin(), freq.end());
        
        // Keep the largest k frequencies (at the end of the sorted array)
        // Sum the remaining (26 - k) smallest frequencies
        int deletions = 0;
        for (int i = 0; i < 26 - k; i++) {
            deletions += freq[i];
        }
        
        return deletions;
    }
};