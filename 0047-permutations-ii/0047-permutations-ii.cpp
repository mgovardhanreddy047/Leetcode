#include <vector>
#include <unordered_set>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> result;
        backtrack(0, nums, result);
        return result;
    }

private:
    void backtrack(int start, vector<int>& nums, vector<vector<int>>& result) {
        if (start == nums.size()) {
            result.push_back(nums);
            return;
        }
        
        unordered_set<int> seen;
        for (int i = start; i < nums.size(); ++i) {
            if (seen.count(nums[i])) {
                continue;
            }
            seen.insert(nums[i]);
            
            swap(nums[start], nums[i]);
            backtrack(start + 1, nums, result);
            swap(nums[start], nums[i]);
        }
    }
};