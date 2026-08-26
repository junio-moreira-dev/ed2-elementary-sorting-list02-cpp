//
// Created by Junio Moreira on 26/08/26.
// Question 5 - Task Scheduling with Selection Sort
//

#include <iostream>
#include <vector>
#include <utility>

using namespace std;

#define IOFAST() ios_base::sync_with_stdio(0); cin.tie(0);

typedef long long ll;

// Helper function to print a vector in terminal
void printVector(const vector<int>& v) {
    for (size_t i = 0; i < v.size(); i++) {
        cout << v[i] << (i + 1 == v.size() ? "" : " ");
    }
    cout << "\n";
}

// 1. PURE LOGIC
// Sorts tasks via Selection Sort and returns {sortedDurations, totalCompletionTime}
pair<vector<int>, ll> task_scheduling(vector<int> duration) {
    int n = duration.size();

    for (int i = 0; i < n - 1; ++i) {
        int minIdx = i;
        for (int j = i + 1; j < n; ++j) {
            if (duration[j] < duration[minIdx]) {
                minIdx = j;
            }
        }
        if (minIdx != i) {
            int temp = duration[i];
            duration[i] = duration[minIdx];
            duration[minIdx] = temp;
        }
    }

    ll totalTime = 0;
    ll currentPrefixSum = 0;

    for (int i = 0; i < n; ++i) {
        currentPrefixSum += duration[i];
        totalTime += currentPrefixSum;
    }

    return {duration, totalTime};
}

// 2. ONLINE JUDGE ADAPTER
void onlineJudge() {
    int n;
    while (cin >> n) {
        vector<int> duration(n);
        for (int i = 0; i < n; ++i) {
            cin >> duration[i];
        }
        pair<vector<int>, ll> ans = task_scheduling(duration);
        printVector(ans.first);
        cout << ans.second << "\n";
    }
}

// 3. LOCAL TESTS
void runLocalTests() {
    cout << "=== Question 5 (Task Scheduling) ===\n\n";

    // Case 1
    vector<int> arr1 = {5, 2, 8};
    vector<int> expArr1 = {2, 5, 8};
    ll expTime1 = 24;
    pair<vector<int>, ll> res1 = task_scheduling(arr1);
    cout << "Case 1:\n";
    cout << "  Input:         "; printVector(arr1);
    cout << "  Sorted Actual: "; printVector(res1.first);
    cout << "  Time Expected: " << expTime1 << "\n";
    cout << "  Time Actual:   " << res1.second << "\n";
    cout << "  Status:        " << (res1.first == expArr1 && res1.second == expTime1 ? "[PASSED]" : "[FAILED]") << "\n\n";

    // Case 2
    vector<int> arr2 = {4, 1, 3, 2};
    vector<int> expArr2 = {1, 2, 3, 4};
    ll expTime2 = 20;
    pair<vector<int>, ll> res2 = task_scheduling(arr2);
    cout << "Case 2:\n";
    cout << "  Input:         "; printVector(arr2);
    cout << "  Sorted Actual: "; printVector(res2.first);
    cout << "  Time Expected: " << expTime2 << "\n";
    cout << "  Time Actual:   " << res2.second << "\n";
    cout << "  Status:        " << (res2.first == expArr2 && res2.second == expTime2 ? "[PASSED]" : "[FAILED]") << "\n";
}

int main() {
    IOFAST();
    runLocalTests();  // <- local testing mode
    // onlineJudge(); // <- online judge mode

    return 0;
}