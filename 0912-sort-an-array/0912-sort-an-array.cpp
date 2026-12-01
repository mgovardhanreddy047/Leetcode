#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        
        // 1. Build max-heap bottom-up
        for (int i = n / 2 - 1; i >= 0; --i) {
            heapify(nums, n, i);
        }
        
        // 2. Repeatedly extract max element to the end of the array
        for (int end = n - 1; end > 0; --end) {
            swap(nums[0], nums[end]);
            heapify(nums, end, 0);
        }
        
        return nums;
    }

private:
    void heapify(vector<int>& nums, int heapSize, int root) {
        while (true) {
            int largest = root;
            int left = 2 * root + 1;
            int right = 2 * root + 2;
            
            if (left < heapSize && nums[left] > nums[largest]) {
                largest = left;
            }
            if (right < heapSize && nums[right] > nums[largest]) {
                largest = right;
            }
            
            if (largest == root) {
                break;
            }
            
            swap(nums[root], nums[largest]);
            root = largest;
        }
    }
};