//
// Created by Junio Moreira on 26/08/26.
//

#include <iostream>
#include <vector>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(NULL);

struct Student {
    int id;
    int grade;
};

void insertion_sort_students(vector<Student>& arr) {
    int n = arr.size();
    for (int i = 1; i < n; ++i) {
        Student key = arr[i];
        int j = i - 1;

        // Condicao estrita '>' garante a estabilidade do algoritmo
        while (j >= 0 && arr[j].grade > key.grade) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int main() {
    FAST_IO;

    int n;
    while (cin >> n) {
        vector<Student> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i].id >> arr[i].grade;
        }

        insertion_sort_students(arr);

        for (int i = 0; i < n; ++i) {
            cout << arr[i].id << " " << arr[i].grade << '\n';
        }
    }

    return 0;
}