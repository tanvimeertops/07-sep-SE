#include<iostream>
using namespace std;
class Employee{
    int ID;
    string Name;
    float Salary;

    public:
    void  get_emp_details(){
        cout<<"\nenter emp id :";
        cin>>ID;
        cout<<"\nenter emp name :";
        cin>>Name;
        cout<<"\nenter emp salary :";
        cin>>Salary;
    }

    void display_emp_details(){
        cout<<"\nemp id :"<<ID;
        cout<<"\nemp name :"<<Name;
        cout<<"\nemp salary :"<<Salary;
        
    }
};

class Developer: public Employee{
    string Program_lan;
    public:
    void get_developer_details(){
        cout<<"\nEnter Developer details :";
        cin>>Program_lan;
    }
    void display_developer_details(){
        cout<<"\nDeveloper writes code in "<<Program_lan;
    }

};

class TeamLead :public Developer{
    int team_size;
    public:
    void get_team_size(){
        cout<<"\n Enter team size :";
        cin>>team_size;
    }
    void display_team(){
        cout<<"\n Team leader assign task to "<<team_size<< "People";
    }
};
int main(){
   TeamLead t1;
   t1.get_emp_details();
   t1.get_developer_details();
   t1.get_team_size();
   t1.display_emp_details() ;
   t1.display_developer_details();
   t1.display_team();
    return 0;
}
