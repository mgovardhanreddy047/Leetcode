#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int distanceBetweenBusStops(vector<int>& distance, int start, int destination) {
        if (start > destination) {
            swap(start, destination);
        }
        
        int totalDistance = 0;
        int clockwiseDistance = 0;
        
        for (int i = 0; i < distance.size(); ++i) {
            totalDistance += distance[i];
            if (i >= start && i < destination) {
                clockwiseDistance += distance[i];
            }
        }
        
        return min(clockwiseDistance, totalDistance - clockwiseDistance);
    }
};