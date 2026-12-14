#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
struct student{
    string name;
    int Korean, English, math;
};
bool compare(const student& a, const student& b) {
    if (a.Korean != b.Korean) return a.Korean > b.Korean;   // 국어 점수 내림차순
    if (a.English != b.English) return a.English < b.English; // 영어 점수 오름차순
    if (a.math != b.math) return a.math > b.math;           // 수학 점수 내림차순
    return a.name < b.name;                                 // 점수가 모두 같으면 이름 오름차순
}
int main() {
    int n;
    cin >> n;
    vector<student> students;
    for (int i = 0; i < n; i++){
        student new_student;
        string name;
        int Korean, English, math;
        cin >> name >> Korean >> English >> math;
        new_student.name = name;
        new_student.Korean = Korean;
        new_student.English = English;
        new_student.math = math;
        students.push_back(new_student);
    }
    sort(students.begin(), students.end(), compare);

    for (auto ele : students) {
        cout << ele.name << "\n";
    }
    return 0;
}
