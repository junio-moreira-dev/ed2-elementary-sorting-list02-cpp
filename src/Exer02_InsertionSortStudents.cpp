//
// Created by Juninho Moreira on 20/08/26.
// Question 2 - Stable Struct Sorting with Insertion Sort
//

#include <iostream>
#include <string>
#include <vector>
#include <cmath>

//#include <bits/stdc++.h>

using namespace std;

#define IOFAST() ios_base::sync_with_stdio(0);cin.tie(0);
#define ulli unsigned long long int
#define uli unsigned long int
#define lli long long int

typedef long long ll;
typedef long double ld;
typedef unsigned long long ull;
typedef pair<ll,ll> ii;
typedef vector<ll> vi;
typedef vector< ii > vii;

#define INF 0x3F3F3F3F
#define LINF 0x3F3F3F3F3F3F3F3FLL
#define pb push_back
#define mp make_pair
#define pq priority_queue
#define LSONE(s) ((s)&(-s)) //LASTBIT
#define DEG_to_RAD(X)   (X * PI / 180)
#define F first
#define S second
#define PI 2*acos(0)

struct Student {
    int id;
    int grade;

    bool operator==(const Student& other) const {
        return id == other.id && grade == other.grade;
    }
};

// Helper function to print students in terminal
void printStudents(const vector<Student>& v) {
    for (const auto& s : v) {
        cout << s.id << " " << s.grade << "\n";
    }
}

// 1. PURE LOGIC
vector<Student> insertion_sort_students(vector<Student> array, int n) {
    // TODO: Implement stable Insertion Sort by student grade in ascending order
    return array;
}

// 2. ONLINE JUDGE ADAPTER
void onlineJudge() {
    // TODO: Read inputs and invoke the solution for the online judge
}

// 3. LOCAL TESTS
void runLocalTests() {
    // TODO: Implement assertions and local test cases
}

int main() {
    IOFAST();
    runLocalTests();  // <- local testing mode
    // onlineJudge(); // <- online judge mode

    return 0;
}