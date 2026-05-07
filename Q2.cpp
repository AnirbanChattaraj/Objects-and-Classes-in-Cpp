//Student Information
#include<iostream>
#include<string>
using namespace std;
class student{
    public:
    string name;
    int age;
    int roll_no;
};
int main(){
    student s1;
    cout<<"Enter your name:";
    getline(cin,s1.name);

    cout<<"Enter your age:"<<endl;
    cin>>s1.age;
    cout<<"Enter your roll_no:";
    cin>>s1.roll_no;
    cout<<endl;
    cout<<"Data entered:"<<endl;
    cout<<s1.name<<"|"<<s1.age<<"|"<<s1.roll_no;
}
    