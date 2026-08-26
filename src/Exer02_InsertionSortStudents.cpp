//
// Created by Junio Moreira on 26/08/26.
//

#include <iostream>
#include <vector>

using namespace std;

struct Student {
    int id;
    int grade;
};

class Solution {
public:
    vector<Student> sortStudentsByGrade(vector<Student>& students) {
        int n = students.size();
        for (int i = 1; i < n; ++i) {
            Student key = students[i];
            int j = i - 1;

            while (j >= 0 && students[j].grade > key.grade) {
                students[j + 1] = students[j];
                j--;
            }
            students[j + 1] = key;
        }
        return students;
    }
};

int main() {
    Solution solver;

    vector<Student> students = {
        {101, 80},
        {102, 60},
        {103, 80},
        {104, 50}
    };

    auto sortedStudents = solver.sortStudentsByGrade(students);

    cout << "Sorted students (Stable):\n";
    for (const auto& s : sortedStudents) {
        cout << s.id << " " << s.grade << "\n";
    }

    return 0;
}