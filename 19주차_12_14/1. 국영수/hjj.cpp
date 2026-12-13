#include <iostream>
#include <string>
#include <vector>
#include <queue>

using namespace std;

struct GradeReport {
	string name;
	int korean;
	int math;
	int english;
};

struct cmp {
	bool operator()(const GradeReport& a, const GradeReport& b) const {
		if (a.korean != b.korean) return a.korean < b.korean;
		else {
			if (a.english != b.english) return a.english > b.english;
			else {
				if (a.math != b.math) return a.math < b.math;
				else return a.name > b.name;
			}
		}
	}
};

int main() {
	int num_of_students;
	cin >> num_of_students;

	priority_queue<GradeReport, vector<GradeReport>, cmp> pq;
	GradeReport row;

	for (int i = 0; i < num_of_students; i++) {
		row = {};
		cin >> row.name >> row.korean >> row.english >> row.math;
		pq.push(row);
	}

	for (int i = 0; i < num_of_students; i++) {
		cout << pq.top().name << "\n";
		pq.pop();
	}
}