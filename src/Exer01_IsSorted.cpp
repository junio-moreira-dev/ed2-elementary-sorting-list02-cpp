//
// Created by Junio Moreira on 26/08/26.
//

#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    bool isSorted(const vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n - 1; ++i) {
            if (nums[i] > nums[i + 1]) {
                return false;
            }
        }
        return true;
    }
};

int main() {
    Solution solver;

    vector<int> v1 = {10, 20, 20, 35, 50};
    cout << "Test 1: " << (solver.isSorted(v1) ? "SORTED" : "UNSORTED") << "\n";

    vector<int> v2 = {4, 8, 15, 12, 23, 42};
    cout << "Test 2: " << (solver.isSorted(v2) ? "SORTED" : "UNSORTED") << "\n";

    return 0;
}