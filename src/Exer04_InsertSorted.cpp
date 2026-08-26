//
// Created by Junio Moreira on 26/08/26.
//

#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> insertSorted(vector<int>& nums, int target) {
        int n = nums.size();
        nums.push_back(target);

        int j = n - 1;
        while (j >= 0 && nums[j] > target) {
            nums[j + 1] = nums[j];
            j--;
        }
        nums[j + 1] = target;

        return nums;
    }
};

void printVector(const vector<int>& nums) {
    for (size_t i = 0; i < nums.size(); ++i) {
        cout << nums[i] << (i + 1 == nums.size() ? '\n' : ' ');
    }
}

int main() {
    Solution solver;

    vector<int> v1 = {10, 20, 30, 40, 50};
    cout << "Result 1: ";
    printVector(solver.insertSorted(v1, 25));

    vector<int> v2 = {10, 20, 30, 40};
    cout << "Result 2: ";
    printVector(solver.insertSorted(v2, 5));

    return 0;
}