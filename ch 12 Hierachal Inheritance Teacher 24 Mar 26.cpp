#include <iostream>
#include <string>
using namespace std;

class Person
{
public:
	string name;
};

class Student : public Person
{
public:
	int roll;
};

class Teacher : public Person
{
public:
	string subject;
};

int main()
{
   
	Student student_1;
	Teacher teacher_1;

	student_1.name = "Alice";
	student_1.roll = 101;

	teacher_1.name = "Mr.Smith";
	teacher_1.subject = "Mathematics";

	cout << "Student Name: " << student_1.name << "Roll: " << student_1.roll << endl;
	cout << "Teacher Name: " << teacher_1.name << "Subject: " << teacher_1.subject << endl;

	return 0;






}

