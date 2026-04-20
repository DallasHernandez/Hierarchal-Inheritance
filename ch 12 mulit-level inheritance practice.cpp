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

class GraduateStudent : public Student
{
public:
    string degree;
};


int main()
{
    GraduateStudent graduate_student_object;
    getline(cin, graduate_student_object.name);
    cin >> graduate_student_object.roll;
    cin.ignore();
    getline(cin, graduate_student_object.degree);

    cout << "Student Name: " << graduate_student_object.name << endl;
    cout << "Roll Number: " << graduate_student_object.roll << endl;
    cout << "Degree: " << graduate_student_object.degree << endl;

    return 0;





}

