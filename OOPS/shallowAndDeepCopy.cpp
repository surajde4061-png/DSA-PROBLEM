#include<iostream>
using namespace std;
class Car{
public:
    string name;
    string color;
    int *milage;
Car(string name , string color){
    this->name = name;
    this->color = color;
    milage = new int;
    *milage = 12;
}

Car(Car &original){
    cout<<"copying original to new.....\n";
    name = original.name;
    color = original.color;
    milage = new int;
    *milage = *original.milage;
}
};
int main(){
    Car c1("maruti 800" , "white");
    Car c2(c1);
    cout<<c2.name<<endl;
    cout<<c2.color<<endl;
    cout<<*c2.milage<<endl;
    *c2.milage = 10;
    cout<<*c1.milage<<endl;
    cout<<*c2.milage<<endl;
    return 0;
}