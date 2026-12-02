#include <array>
#include <cstddef>
#include <vector>

class Solution {
public:
    std::vector<int> nextGreaterElements(const std::vector<int>& nums) {
        static constexpr std::size_t kMaxLen = 10'000;
        const int n = static_cast<int>(nums.size());

        std::vector<int> ans(static_cast<std::size_t>(n), -1);
        std::array<int, kMaxLen> monoIdx{};
        int top = 0;

        for (int i = 0; i < 2 * n; ++i) {
            const int idx = (i < n) ? i : (i - n);
            const int curr = nums[idx];

            while (top > 0 && nums[monoIdx[top - 1]] < curr) {
                ans[monoIdx[--top]] = curr;
            }

            if (i < n) {
                monoIdx[top++] = idx;
            }
        }

        return ans;
    }
};