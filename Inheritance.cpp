#include<iostream>
using namespace std;
/*
Inheritance: deriving the attribute of 
some other class
types of inheritance
single
multilevel
multiple
hierarchical
hybird

single :one parent one child
*/
class Person{
    public:
    string p_name;
    void display_name(){
        cout<<"Name is "<<p_name<<endl;
    }

};

class Student : public Person{
    public:
    int marks;
    void display_marks(){
        cout<<"Marks is "<<marks<<endl;
    }
};

int main(){
    Student s1;
    s1.p_name="Roshni";
    s1.marks=80;
    s1.display_name();
    s1.display_marks();
    return 0;
}