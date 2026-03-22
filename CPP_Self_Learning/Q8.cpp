#include <iostream>
using namespace std;

class Programmer
{

public:
    Programmer()
    {
        cout << "Programmer Constructor Called" << endl;
    }

    void work()
    {
        cout << "Programmer Work" << endl;
    }
};

class Teacher
{

public:
    Teacher()
    {
        cout << "Teacher Constructor" << endl;
    }

    void work()
    {
        cout << "Teacher Work" << endl;
    }
};

class ProgrammingTeacher : public Programmer, public Teacher
{

public:
    ProgrammingTeacher()
    {
        cout << "ProgrammingTeacher Constructor" << endl;
    }
};

int main()
{
    ProgrammingTeacher pt;

    // pt.work();    Cause ambiguity

    pt.Programmer::work();
    pt.Teacher::work();

    return 0;
}