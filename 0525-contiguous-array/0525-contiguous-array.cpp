class Solution {
public:
    int findMaxLength(vector<int>& nums) {
         std::unordered_map<int, int> firstSeen;
        firstSeen[0] = -1; // Base case for balanced subarrays starting at index 0

        int prefixSum = 0;
        int maxLen = 0;

        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            prefixSum += (nums[i] == 1) ? 1 : -1;

            auto it = firstSeen.find(prefixSum);
            if (it != firstSeen.end()) {
                maxLen = std::max(maxLen, i - it->second);
            } else {
                firstSeen[prefixSum] = i;
            }
        }

        return maxLen;
    }
};