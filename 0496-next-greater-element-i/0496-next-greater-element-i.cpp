#include <array>
#include <vector>

class Solution {
public:
    std::vector<int> nextGreaterElement(const std::vector<int>& nums1,
                                        const std::vector<int>& nums2) {
        static constexpr int kMaxVal = 10'000;
        static constexpr int kMaxLen = 1'000;

        std::array<int, kMaxVal + 1> nextGreater;
        nextGreater.fill(-1);

        std::array<int, kMaxLen> monoStack{};
        int top = 0;

        for (int x : nums2) {
            while (top > 0 && monoStack[top - 1] < x) {
                nextGreater[monoStack[--top]] = x;
            }
            monoStack[top++] = x;
        }

        std::vector<int> ans(nums1.size());
        for (std::size_t i = 0; i < nums1.size(); ++i) {
            ans[i] = nextGreater[nums1[i]];
        }

        return ans;
    }
};