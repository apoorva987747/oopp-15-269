//  Create a vector of pair to store 5 records of student with their marks . 
//print the records of student with their marks in sorted order of marks.
#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<pair<int, string>> students;
    students.push_back({90, "Apoorva"});
    students.push_back({80, "Manas"});
    students.push_back({70, "Ravi"});
    students.push_back({60, "Rajiv"});
    students.push_back({50, "Manan"});

    sort(students.begin(), students.end());

    cout << "Student Records (Sorted by Marks):\n";
    for (const auto &student : students) {
        cout << student.second << " : " << student.first << endl;
    }

    return 0;
}


