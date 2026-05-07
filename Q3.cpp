//Create a class Rectangle.
#include<iostream>
using namespace std;
class rectangle{
    public:
    float length;
    float width;
};
float area(float a, float b){
    return a*b;
}
int main(){
    rectangle a;
    cout<<"Enter your length:";
    cin>>a.length;
    cout<<"Enter your width:";
    cin>>a.width;
    cout<<area(a.length,a.width);
}