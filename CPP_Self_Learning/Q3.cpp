#include <iostream>

using namespace std;

class Student
{

public:
    int rollno;
    int marks;
};

int main()
{
    int n;
    cout << "Enter no of students: ";
    cin >> n;

    Student *s = new Student[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Enter roll no of students " << i + 1 << " : ";
        cin >> s[i].rollno;

        cout << "Enter Marks of students " << i + 1 << " : ";
        cin >> s[i].marks;
    }

    cout << "Student Records ";
    for (int i = 0; i < n; i++)
    {
        cout << "Roll No: " << s[i].rollno << "  Marks: " << s[i].marks << endl;
    }

    float highest = s[0].marks;
    for (int i = 0; i < n; i++)
    {
        if (s[i].marks > highest)
        {
            highest = s[i].marks;
        }
    }
    cout << "Highest marks : " << highest << endl;

    delete[] s;
    return 0;
}