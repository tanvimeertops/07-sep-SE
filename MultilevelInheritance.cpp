#include<iostream>
using namespace std;
class Employee{
    int emp_id;
    string emp_name;

    public:
    void get_emp_details(){
        cout<<"\nenter emp id :";
        cin>>emp_id;
        cout<<"\nenter emp name :";
        cin>>emp_name;
    }

    void display_emp_details(){
        cout<<"emp name is "<<emp_name<<endl;
        cout<<"emp id is "<<emp_id<<endl;
    }
};
class Branch: public Employee{
    string branch_name;
    public:
    void branch_details(){
    cout<<"\nenter branch name ";
    cin>>branch_name;
    }
    void display_branch(){
        cout<<"\nbranch is "<<branch_name;
    }

};
class Regional:public Branch{
    string regn;
    public:
    void get_region(){
        cout<<"\nenter region ";
        cin>>regn;
    }
    void display_regn(){
        cout<<"\nRegion is "<<regn<<endl;
    }
};
int main(){
    Regional r1;
    r1.get_emp_details();
    r1.branch_details();
    r1.get_region();
    r1.display_emp_details();
    r1.display_branch();
    r1.display_regn();
    return 0;
}
