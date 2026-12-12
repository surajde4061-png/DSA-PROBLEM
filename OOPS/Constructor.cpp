#include<iostream>
#include<string>
using namespace std;

class Car{
private:
    string name;
    string color;

public:
    Car(){
        cout<<"constructor without parameter"<<endl;
    }
    Car(string name , string color){
        this->name = name;
        this->color = color;
        cout<<"constructor with parameter"<<endl;
    }

    void start(){
        cout<<"car has started..\n"<<endl;
    }
    void stop(){
        cout<<"car has stooped..\n"<<endl;
    }

    // getter 
    string getName(){
        return name;
    }


};


int main(){
    Car c0;
    Car c1("maruti 800" , "white");
    cout<<"car name: "<<c1.getName()<<endl;
    return 0;
}