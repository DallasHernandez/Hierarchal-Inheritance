#include <iostream>
#include <string>
using namespace std;

class Person
{
public:
    string name;
    int age;

};

class Student : public Person
{
    int roll_number;
     
};

int main()
{
    Student student_1;
    student_1.name = "John";
    student_1.age = 34;
    student_1.roll_number = 188;

    cout << student_1.name << " " << student_1.age << " " << student_1.roll_number << " " << endl;


}

