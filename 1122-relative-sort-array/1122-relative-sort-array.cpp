#include <vector>

using namespace std;

class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        int count[1001] = {0};
        
        // 1. Record frequency of each element in arr1
        for (int num : arr1) {
            ++count[num];
        }
        
        int index = 0;
        
        // 2. Place elements that appear in arr2 in their relative order
        for (int num : arr2) {
            while (count[num] > 0) {
                arr1[index++] = num;
                --count[num];
            }
        }
        
        // 3. Place remaining elements in ascending order
        for (int num = 0; num <= 1000; ++num) {
            while (count[num] > 0) {
                arr1[index++] = num;
                --count[num];
            }
        }
        
        return arr1;
    }
};