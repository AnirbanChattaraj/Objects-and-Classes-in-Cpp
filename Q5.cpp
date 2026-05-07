//Mobile Phone
#include<iostream>
using namespace std;
class Mobile{
    public:
    string brand;
    int ram;
    int storage;

    void showDetails(){
    cout<<"Brand:"<<brand<<endl;
    cout<<"Ram:"<<ram<<endl;
    cout<<"Storage:"<<storage<<endl;
}
};


int main(){
    Mobile a,b,c;
    a.brand="An";
    a.ram=12;
    a.storage=64;
    b.brand="Rk";
    b.storage=128;
    b.ram=16;
    c.brand="AC10";
    c.ram=20;
    c.storage=256;

    a.showDetails();
    b.showDetails();
    c.showDetails();

}