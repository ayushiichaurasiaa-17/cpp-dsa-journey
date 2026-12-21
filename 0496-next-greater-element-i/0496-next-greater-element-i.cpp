class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> nextGreater;
    stack<int> st;

    for (int x : nums2) {
        while (!st.empty() && x > st.top()) {
            nextGreater[st.top()] = x;
            st.pop();
        }
        st.push(x);
    }

    vector<int> ans;
    ans.reserve(nums1.size());
    for (int x : nums1) {
        if (nextGreater.count(x)) {
            ans.push_back(nextGreater[x]);
        } else {
            ans.push_back(-1);
        }
    }
    return ans;
    }
};