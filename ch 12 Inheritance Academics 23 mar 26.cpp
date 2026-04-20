#include <iostream>
#include <string>
using namespace std;


class Sports
{
public:
    void play()
    {
        cout << "Playing Sports" << endl;

    }
};

class Academics
{
public:
    void study()
    {
        cout << "Studying Subjects" << endl;
    }

};


class Student : public Sports, public Academics
{

};
int main()
{

    Student student_1;

    student_1.play();
    student_1.study();

    return 0;
    
}

