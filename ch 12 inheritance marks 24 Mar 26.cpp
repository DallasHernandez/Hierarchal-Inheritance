#include <iostream>
#include <string>
using namespace std;

class Marks
{
public:
	int marks_scored;
};
class Attendance
{public:
	int attendance_percentage;
};

class StudentRecord : public Marks, public Attendance
{
public:
	string student_name;
};
int main()
{
	StudentRecord student_1;
	getline(cin, student_1.student_name);
	cin >> student_1.attendance_percentage;
	cin >> student_1.marks_scored;

	cout << "Student Name: " << student_1.student_name << endl;
	cout << "Student Attendance: " << student_1.attendance_percentage << endl;
	cout << "Student Marks: " << student_1.marks_scored << endl;

	if (student_1.attendance_percentage > 75)
	{
		cout << "Student is eligible for exam" << endl;
	}
	else
	{
		cout << "Student is ineligible for the exam" << endl;

	}

	return 0;



   
}

