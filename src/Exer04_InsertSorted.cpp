//
// Created by Junio Moreira on 26/08/26.
// Question 4 - Ordered Insertion with Shift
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
// Inserts key into a sorted array maintaining sorted order via shifts
vector<int> insert_sorted(vector<int> arr, int key) {
    int n = arr.size();
    arr.push_back(key);

    int j = n - 1;
    while (j >= 0 && arr[j] > key) {
        arr[j + 1] = arr[j];
        j--;
    }
    arr[j + 1] = key;

    return arr;
}

// 2. ONLINE JUDGE ADAPTER
void onlineJudge() {
    int n, key;
    while (cin >> n >> key) {
        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        vector<int> ans = insert_sorted(arr, key);
        printVector(ans);
    }
}

// 3. LOCAL TESTS
void runLocalTests() {
    cout << "=== Question 4 (Insert Sorted) ===\n\n";

    // Case 1
    vector<int> arr1 = {10, 20, 30, 40, 50};
    int key1 = 25;
    vector<int> exp1 = {10, 20, 25, 30, 40, 50};
    vector<int> res1 = insert_sorted(arr1, key1);
    cout << "Case 1:\n";
    cout << "  Input:    "; printVector(arr1);
    cout << "  Key:      " << key1 << "\n";
    cout << "  Expected: "; printVector(exp1);
    cout << "  Actual:   "; printVector(res1);
    cout << "  Status:   " << (res1 == exp1 ? "[PASSED]" : "[FAILED]") << "\n\n";

    // Case 2
    vector<int> arr2 = {10, 20, 30, 40};
    int key2 = 5;
    vector<int> exp2 = {5, 10, 20, 30, 40};
    vector<int> res2 = insert_sorted(arr2, key2);
    cout << "Case 2:\n";
    cout << "  Input:    "; printVector(arr2);
    cout << "  Key:      " << key2 << "\n";
    cout << "  Expected: "; printVector(exp2);
    cout << "  Actual:   "; printVector(res2);
    cout << "  Status:   " << (res2 == exp2 ? "[PASSED]" : "[FAILED]") << "\n";
}

int main() {
    IOFAST();
    runLocalTests();  // <- local testing mode
    // onlineJudge(); // <- online judge mode

    return 0;
}