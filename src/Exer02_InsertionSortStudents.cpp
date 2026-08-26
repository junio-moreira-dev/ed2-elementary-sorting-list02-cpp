//
// Created by Junio Moreira on 26/08/26.
// Question 2 - Stable Struct Sorting with Insertion Sort
//

#include <iostream>
#include <vector>

using namespace std;

#define IOFAST() ios_base::sync_with_stdio(0); cin.tie(0);

struct Student {
    int id;
    int grade;

    bool operator==(const Student& other) const {
        return id == other.id && grade == other.grade;
    }
};

// Helper function to print students
void printStudents(const vector<Student>& students) {
    for (const auto& s : students) {
        cout << s.id << " " << s.grade << "\n";
    }
}

// 1. PURE LOGIC
// Stable sort by grade in ascending order
vector<Student> insertion_sort_students(vector<Student> arr) {
    int n = arr.size();
    for (int i = 1; i < n; ++i) {
        Student key = arr[i];
        int j = i - 1;

        // Strict condition '>' guarantees stability
        while (j >= 0 && arr[j].grade > key.grade) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
    return arr;
}

// 2. ONLINE JUDGE ADAPTER
void onlineJudge() {
    int n;
    while (cin >> n) {
        vector<Student> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i].id >> arr[i].grade;
        }
        vector<Student> ans = insertion_sort_students(arr);
        for (int i = 0; i < n; ++i) {
            cout << ans[i].id << " " << ans[i].grade << "\n";
        }
    }
}

// 3. LOCAL TESTS
void runLocalTests() {
    cout << "=== Question 2 (Stable Insertion Sort on Students) ===\n\n";

    // Case 1
    vector<Student> arr1 = {{101, 80}, {102, 60}, {103, 80}, {104, 50}};
    vector<Student> exp1 = {{104, 50}, {102, 60}, {101, 80}, {103, 80}};
    vector<Student> res1 = insertion_sort_students(arr1);
    cout << "Case 1:\n";
    cout << "  Actual Output:\n";
    printStudents(res1);
    cout << "  Status: " << (res1 == exp1 ? "[PASSED]" : "[FAILED]") << "\n\n";

    // Case 2
    vector<Student> arr2 = {{10, 75}, {20, 75}, {30, 75}};
    vector<Student> exp2 = {{10, 75}, {20, 75}, {30, 75}};
    vector<Student> res2 = insertion_sort_students(arr2);
    cout << "Case 2:\n";
    cout << "  Actual Output:\n";
    printStudents(res2);
    cout << "  Status: " << (res2 == exp2 ? "[PASSED]" : "[FAILED]") << "\n";
}

int main() {
    IOFAST();
    runLocalTests();  // <- local testing mode
    // onlineJudge(); // <- online judge mode

    return 0;
}