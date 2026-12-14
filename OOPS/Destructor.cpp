#include<iostream>
using namespace std;
class Student{
private:
    int* ptr;
public:
    // constructor
    Student(){
        ptr = new int(100);
        cout<<"Memory allocated"<<endl;
    }

    void display(){
        cout<<"value ="<<*ptr<<endl;
    }
    // Destructor
    ~Student(){
        delete ptr;
        cout<<"Memory released"<<endl;
    }

};
int main(){
    Student s1;
    s1.display();
    return 0;
}
