#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int i = n - 2;
        
        // 1. Find the first decreasing element from the right
        while (i >= 0 && nums[i] >= nums[i + 1]) {
            --i;
        }
        
        // 2. If found, swap with the smallest element larger than nums[i] on its right
        if (i >= 0) {
            int j = n - 1;
            while (nums[j] <= nums[i]) {
                --j;
            }
            swap(nums[i], nums[j]);
        }
        
        // 3. Reverse the suffix to get the smallest lexicographical order
        reverse(nums.begin() + i + 1, nums.end());
    }
};