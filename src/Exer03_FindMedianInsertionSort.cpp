//
// Created by Junio Moreira on 26/08/26.
// Question 3 - Median Calculation via Insertion Sort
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
// Sorts array using Insertion Sort and returns the median element at index floor((N-1)/2)
int find_median(vector<int> arr) {
    int n = arr.size();
    for (int i = 1; i < n; ++i) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
    return arr[(n - 1) / 2];
}

// 2. ONLINE JUDGE ADAPTER
void onlineJudge() {
    int n;
    while (cin >> n) {
        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        cout << find_median(arr) << "\n";
    }
}

// 3. LOCAL TESTS
void runLocalTests() {
    cout << "=== Question 3 (Find Median) ===\n\n";

    // Case 1
    vector<int> arr1 = {99, 2, 51, 1, 8};
    int exp1 = 8;
    int res1 = find_median(arr1);
    cout << "Case 1:\n";
    cout << "  Input:    "; printVector(arr1);
    cout << "  Expected: " << exp1 << "\n";
    cout << "  Actual:   " << res1 << "\n";
    cout << "  Status:   " << (res1 == exp1 ? "[PASSED]" : "[FAILED]") << "\n\n";

    // Case 2
    vector<int> arr2 = {70, 10, 30, 50};
    int exp2 = 30;
    int res2 = find_median(arr2);
    cout << "Case 2:\n";
    cout << "  Input:    "; printVector(arr2);
    cout << "  Expected: " << exp2 << "\n";
    cout << "  Actual:   " << res2 << "\n";
    cout << "  Status:   " << (res2 == exp2 ? "[PASSED]" : "[FAILED]") << "\n";
}

int main() {
    IOFAST();
    runLocalTests();  // <- local testing mode
    // onlineJudge(); // <- online judge mode

    return 0;
}