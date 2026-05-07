//Employee Details
#include<iostream>
using namespace std;
class Employee{
    public:
    string name;
    int salary;

    void display(){
    cout<<"Name:"<<name<<endl;
    cout<<"Salary:"<<salary<<endl;
}
};


int main(){
    Employee a,b,c;
    a.name="Anirban Chattaraj";
    a.salary=120000;
    b.name="Rick";
    b.salary=150000;
    c.name="AC10";
    c.salary=200000;

    a.display();
    b.display();
    c.display();

}