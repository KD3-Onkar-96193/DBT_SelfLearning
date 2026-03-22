#include<iostream>
using namespace std;

namespace college
{
    class Student{
      private :
      int id;
      string name;
      int age;

      public:
       
        Student(int i, string n, int a){
            id=i;
            name=n;
            age=a;
        }
  
        void setId(int i){
            id =i;
        }
        void setName(string n){
            name=n;
        }
        void setAge(int a){
            age=a;
        }

        int getId(){
            return id;
        }

        string getName(){
            return name;
        }

        int getAge(){
            return age;
        }

        void display(){
            cout<<"Student ID: "<<id<<endl;
            cout<<"Student Name: "<<name<<endl;
            cout<<"Student Age: "<<age<<endl;
        }

    };

    class Teacher
    {
        private:
         int id;
         string name;
         string subject;

         public:
         Teacher(int i, string n, string s){
            id=i;
            name=n;
            subject=s;
         }

         void setId(int i){
            id=i;
         }

         void setName(string n){
            name=n;
         }
         void setSubject(string s){
            subject =s;
         }

         int getId(){
            return id;
         }

         string getName(){
            return name;
         }

         string getSubject(){
            return subject;
         }

         void display(){
            cout<<"Teacher Id: "<<id<<endl;
            cout<<"Teacher Name: "<<name<<endl;
            cout<<"Subject: "<<subject<<endl;
         }

    };
}

int main(){

    college :: Student s1(105, "Onkar", 20);
    college::Teacher t1(205, "Dr. Gupta", "Mathematics");

    cout<<"Student Details: "<<endl;
    s1.display();
    cout<<endl;
    cout<<"Teacher Details: "<<endl;
    t1.display();
    return 0;

}