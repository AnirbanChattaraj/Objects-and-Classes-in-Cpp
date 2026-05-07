//Array of objects
#include<iostream>
using namespace std;
class Employee{
    public:
    string name;
    int salary;
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Salary: "<<salary<<endl;
        cout<<endl;
    }
};
int main(){
    Employee emp[3];
    for(int i=0;i<3;i++){
        cout<<"Enter name: ";
        cin>>emp[i].name;
        cout<<"Enter salary: ";
        cin>>emp[i].salary;
    }
    cout<<endl;
    for(int i=0;i<3;i++){
        emp[i].display();
    }
}