#include<iostream>
using namespace std;

class Person{
    protected:
    string name;
    int age;

    public:
    Person(string n, int a){
        name=n;
        age=a;

    }
     void display(){
            cout<<"Name "<<name <<" Age "<<age<<endl;
    }

    virtual void work() =0;
};

class Student : public Person{

    private:
    int marks;

    public:
    Student(string n, int a, int m) : Person(n,a){
        marks=m;
    }
    
    void study(){
        cout<<name<<" is studying"<<endl;
    }

    void work() override{
        cout<<name<<" student is studying with marks: "<<marks<<endl;
    }


};

class Teacher : public Person{

    private:
    int salary;

    public:
    Teacher(string n, int a, int s): Person(n,a){
        salary = s;

    }

    void teach(){
        cout<<name<<" is teaching "<<endl;
    }

    void work() override {
        cout<<name<< "Teacher is teaching with salary: "<<salary<<endl;
    }
};

int main(){
    Person* p;

    Student s("Onkar", 23, 90);
    Teacher t("Dr. Gupta",65,50000);

    p =&s;
    p->display();
    p->work();

    cout<<endl;

    p=&t;
    p->display();
    p->work();

    return 0;
}