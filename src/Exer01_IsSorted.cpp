//
// Created by Junio Moreira on 26/08/26.
// Question 1 - Verification with is_sorted
//

#include <iostream>
#include <vector>

using namespace std;

#define IOFAST() ios_base::sync_with_stdio(0); cin.tie(0);

// Helper function to print a vector in terminal
void printVector(const vector<int>& v) {
    for (size_t i = 0; i < v.size(); i++) {
        cout << v[i] << (i + 1 == v.size() ? "" : " ");
    }
    cout << "\n";
}

// 1. PURE LOGIC
// Returns true if array is sorted in non-decreasing order with early return
bool is_sorted(const vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; ++i) {
        if (arr[i] > arr[i + 1]) {
            return false;
        }
    }
    return true;
}

// 2. ONLINE JUDGE ADAPTER
void onlineJudge() {
    int n;
    while (cin >> n) {
        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        cout << (is_sorted(arr) ? "SORTED" : "UNSORTED") << "\n";
    }
}

// 3. LOCAL TESTS
void runLocalTests() {
    cout << "=== Question 1 (is_sorted) ===\n\n";

    // Case 1
    vector<int> arr1 = {10, 20, 20, 35, 50};
    bool res1 = is_sorted(arr1);
    cout << "Case 1:\n";
    cout << "  Input:    "; printVector(arr1);
    cout << "  Expected: SORTED\n";
    cout << "  Actual:   " << (res1 ? "SORTED" : "UNSORTED") << "\n";
    cout << "  Status:   " << (res1 ? "[PASSED]" : "[FAILED]") << "\n\n";

    // Case 2
    vector<int> arr2 = {4, 8, 15, 12, 23, 42};
    bool res2 = is_sorted(arr2);
    cout << "Case 2:\n";
    cout << "  Input:    "; printVector(arr2);
    cout << "  Expected: UNSORTED\n";
    cout << "  Actual:   " << (res2 ? "SORTED" : "UNSORTED") << "\n";
    cout << "  Status:   " << (!res2 ? "[PASSED]" : "[FAILED]") << "\n";
}

int main() {
    IOFAST();
    runLocalTests();  // <- local testing mode
    // onlineJudge(); // <- online judge mode

    return 0;
}