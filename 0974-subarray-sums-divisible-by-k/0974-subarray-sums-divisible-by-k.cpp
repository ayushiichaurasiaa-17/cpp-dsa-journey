class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        std::vector<int> remCount(k, 0);
        remCount[0] = 1; // Base case for subarrays starting at index 0

        int prefixSum = 0;
        int totalSubarrays = 0;

        for (int num : nums) {
            prefixSum += num;

            // Normalize negative remainders into [0, k - 1]
            int rem = ((prefixSum % k) + k) % k;

            totalSubarrays += remCount[rem];
            remCount[rem]++;
        }

        return totalSubarrays;
    }
};