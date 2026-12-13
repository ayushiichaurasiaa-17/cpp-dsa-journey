class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        std::unordered_map<int, int> prefixCount;
        prefixCount[0] = 1; // Handles subarrays starting at index 0

        int prefixSum = 0;
        int totalSubarrays = 0;

        for (int num : nums) {
            prefixSum += num;

            // Check if a prefix with sum (prefixSum - k) has occurred before
            auto it = prefixCount.find(prefixSum - k);
            if (it != prefixCount.end()) {
                totalSubarrays += it->second;
            }

            // Record the current prefixSum after querying so k = 0 does not match itself
            prefixCount[prefixSum]++;
        }

        return totalSubarrays;
    }
};