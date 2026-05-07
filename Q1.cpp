//Create a Car Class
#include<iostream>
#include<string>
using namespace std;
class car{
    public:
    string brand;
    string color;
    int price;
};
int main(){
    car c1;
    c1.brand="BMW";
    c1.color="White";
    c1.price=3000000;
    car c2;
    c2.brand="Audi";
    c2.color="Black";
    c2.price=3200000;
    cout<<c1.brand<<"|"<<c1.color<<"|"<<c1.price<<endl;
    cout<<c2.brand<<"|"<<c2.color<<"|"<<c2.price;
}