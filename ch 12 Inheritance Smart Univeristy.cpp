#include <iostream>
#include <string>
using namespace std;

class Person
{
public:
	string person_name;
	int age;

};
class AcademicInfo 
{
public:
	string department_name;

 };

class SportsInfo
{
public:
	string sports_name;

};

class Student : public Person
{
public:
	int roll;

};

class GraduateStudent : public Student
{
public:
	string degree_name;
};

class StudentLeader : public GraduateStudent, public SportsInfo, public AcademicInfo
{
public:
	string leadership_role;
};

class Teacher : public Person, public AcademicInfo
{
public:
	string subject_name;
};
int main()
{
	StudentLeader student_leader_object;
	Teacher teacher_object;

	getline(cin, student_leader_object.person_name);
	cin >> student_leader_object.age;
	cin.ignore();

	getline(cin, student_leader_object.department_name);
	cin >> student_leader_object.roll;
	cin.ignore();

	getline(cin, student_leader_object.degree_name);
	getline(cin, student_leader_object.sports_name);
	getline(cin, student_leader_object.leadership_role);

	getline(cin, teacher_object.person_name);
	cin >> teacher_object.age;
	cin.ignore();

	getline(cin, teacher_object.department_name);
	getline(cin, teacher_object.subject_name);

	cout << "===========Student Details==============" << endl;
	cout << "Student Leader Name: " << student_leader_object.person_name << endl;
	cout << "Student Leader Age: " << student_leader_object.age << endl;
	cout << "Student Leader Department: " << student_leader_object.department_name << endl;
	cout << "Student Degree Name: " << student_leader_object.degree_name << endl;
	cout << "Student Leader Sports Info: " << student_leader_object.sports_name << endl;
	cout << "Student Leader Leadership Role Info: " << student_leader_object.leadership_role << endl;
	
	cout << endl;

	cout << "=============Teacher Details==========" << endl;
	cout << "Teacher Name: " << teacher_object.person_name << endl;
	cout << "Teacher Age: " << teacher_object.age << endl;
	cout << "Teacher Department: " << teacher_object.department_name << endl;
	cout << "Teacher Subject: " << teacher_object.subject_name << endl;

	return 0;











}

