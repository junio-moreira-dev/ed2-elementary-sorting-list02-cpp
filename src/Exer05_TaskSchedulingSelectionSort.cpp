//
// Created by Junio Moreira on 26/08/26.
//

#include <iostream>
#include <vector>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(NULL);

typedef long long ll;

ll task_scheduling(vector<int>& duration) {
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

    return totalTime;
}

int main() {
    FAST_IO;

    int n;
    while (cin >> n) {
        vector<int> duration(n);
        for (int i = 0; i < n; ++i) {
            cin >> duration[i];
        }

        ll totalTime = task_scheduling(duration);

        for (int i = 0; i < n; ++i) {
            cout << duration[i] << (i + 1 == n ? '\n' : ' ');
        }
        cout << totalTime << '\n';
    }

    return 0;
}