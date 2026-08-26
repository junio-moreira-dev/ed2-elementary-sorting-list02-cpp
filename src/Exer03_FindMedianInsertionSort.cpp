//
// Created by Junio Moreira on 26/08/26.
//

#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int findMedian(vector<int>& nums) {
        int n = nums.size();
        for (int i = 1; i < n; ++i) {
            int key = nums[i];
            int j = i - 1;

            while (j >= 0 && nums[j] > key) {
                nums[j + 1] = nums[j];
                j--;
            }
            nums[j + 1] = key;
        }
        return nums[(n - 1) / 2];
    }
};

int main() {
    Solution solver;

    vector<int> v1 = {99, 2, 51, 1, 8};
    cout << "Median 1: " << solver.findMedian(v1) << "\n";

    vector<int> v2 = {70, 10, 30, 50};
    cout << "Median 2: " << solver.findMedian(v2) << "\n";

    return 0;
}