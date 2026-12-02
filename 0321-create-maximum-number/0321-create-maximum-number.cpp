
class Solution {
public:

    // Find maximum subsequence of length k
    vector<int> maxSubsequence(vector<int>& nums, int k) {
        vector<int> st;
        int drop = nums.size() - k;

        for (int num : nums) {
            while (!st.empty() && drop > 0 && st.back() < num) {
                st.pop_back();
                drop--;
            }

            st.push_back(num);
        }

        st.resize(k);
        return st;
    }

    // Compare remaining digits and merge
    vector<int> merge(vector<int>& a, vector<int>& b) {
        vector<int> result;

        int i = 0, j = 0;

        while (i < a.size() || j < b.size()) {
            if (lexicographical_compare(
                a.begin() + i, a.end(),
                b.begin() + j, b.end())) {

                result.push_back(b[j++]);
            }
            else {
                result.push_back(a[i++]);
            }
        }

        return result;
    }

    vector<int> maxNumber(vector<int>& nums1,
                          vector<int>& nums2, int k) {

        vector<int> ans;

        int m = nums1.size();
        int n = nums2.size();

        for (int i = max(0, k - n); i <= min(k, m); i++) {

            vector<int> a = maxSubsequence(nums1, i);
            vector<int> b = maxSubsequence(nums2, k - i);

            vector<int> candidate = merge(a, b);

            if (lexicographical_compare(
                ans.begin(), ans.end(),
                candidate.begin(), candidate.end())) {

                ans = candidate;
            }
        }

        return ans;
    }
};
