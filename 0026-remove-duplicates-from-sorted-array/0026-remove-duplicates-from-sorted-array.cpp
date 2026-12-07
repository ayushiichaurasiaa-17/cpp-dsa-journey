class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if (nums.empty()) return 0;

        int k = 1; // Index for the next unique element

        for (int i = 1; i < nums.size(); ++i) {
            // When a new unique value is found, place it at index k
            if (nums[i] != nums[i - 1]) {
                nums[k] = nums[i];
                ++k;
            }
        }

        return k;
    }
};