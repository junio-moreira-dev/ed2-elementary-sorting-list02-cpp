//
// Created by Junio Moreira on 26/08/26.
//

#include <iostream>
#include <vector>
#include <utility>

using namespace std;

typedef long long ll;

class Solution {
public:
    pair<vector<int>, ll> minTotalCompletionTime(vector<int>& durations) {
        int n = durations.size();

        for (int i = 0; i < n - 1; ++i) {
            int minIdx = i;
            for (int j = i + 1; j < n; ++j) {
                if (durations[j] < durations[minIdx]) {
                    minIdx = j;
                }
            }
            if (minIdx != i) {
                int temp = durations[i];
                durations[i] = durations[minIdx];
                durations[minIdx] = temp;
            }
        }

        ll totalTime = 0;
        ll currentPrefixSum = 0;

        for (int i = 0; i < n; ++i) {
            currentPrefixSum += durations[i];
            totalTime += currentPrefixSum;
        }

        return {durations, totalTime};
    }
};

int main() {
    Solution solver;

    vector<int> d1 = {5, 2, 8};
    auto res1 = solver.minTotalCompletionTime(d1);
    cout << "Sorted 1: ";
    for (int v : res1.first) cout << v << " ";
    cout << "\nTotal Completion Time 1: " << res1.second << "\n\n";

    vector<int> d2 = {4, 1, 3, 2};
    auto res2 = solver.minTotalCompletionTime(d2);
    cout << "Sorted 2: ";
    for (int v : res2.first) cout << v << " ";
    cout << "\nTotal Completion Time 2: " << res2.second << "\n";

    return 0;
}