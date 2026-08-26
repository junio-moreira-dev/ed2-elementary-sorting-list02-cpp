//
// Created by Junio Moreira on 26/08/26.
//

#include <iostream>
#include <vector>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(NULL);

void insert_sorted(vector<int>& arr, int key) {
    int n = arr.size();
    arr.push_back(key);

    int j = n - 1;
    while (j >= 0 && arr[j] > key) {
        arr[j + 1] = arr[j];
        j--;
    }
    arr[j + 1] = key;
}

int main() {
    FAST_IO;

    int n, key;
    while (cin >> n >> key) {
        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        insert_sorted(arr, key);

        for (size_t i = 0; i < arr.size(); ++i) {
            cout << arr[i] << (i + 1 == arr.size() ? '\n' : ' ');
        }
    }

    return 0;
}