#include <string>
#include <vector>
#include <cctype>

using namespace std;

class Solution {
public:
    vector<int> diffWaysToCompute(string expression) {
        vector<int> nums;
        vector<char> ops;
        
        int n = expression.size();
        int i = 0;
        while (i < n) {
            if (isdigit(static_cast<unsigned char>(expression[i]))) {
                int val = 0;
                while (i < n && isdigit(static_cast<unsigned char>(expression[i]))) {
                    val = val * 10 + (expression[i++] - '0');
                }
                nums.push_back(val);
            } else {
                ops.push_back(expression[i++]);
            }
        }
        
        int m = nums.size();
        vector<vector<vector<int>>> memo(m, vector<vector<int>>(m));
        return solve(0, m - 1, nums, ops, memo);
    }

private:
    const vector<int>& solve(int left, int right,
                             const vector<int>& nums,
                             const vector<char>& ops,
                             vector<vector<vector<int>>>& memo) {
        if (!memo[left][right].empty()) {
            return memo[left][right];
        }
        
        vector<int> results;
        if (left == right) {
            results.push_back(nums[left]);
            memo[left][right] = move(results);
            return memo[left][right];
        }
        
        for (int k = left; k < right; ++k) {
            const vector<int>& leftVals = solve(left, k, nums, ops, memo);
            const vector<int>& rightVals = solve(k + 1, right, nums, ops, memo);
            char op = ops[k];
            
            for (int a : leftVals) {
                for (int b : rightVals) {
                    if (op == '+') {
                        results.push_back(a + b);
                    } else if (op == '-') {
                        results.push_back(a - b);
                    } else {
                        results.push_back(a * b);
                    }
                }
            }
        }
        
        memo[left][right] = move(results);
        return memo[left][right];
    }
};