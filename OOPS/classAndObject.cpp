#include<iostream>
using namespace std;

class Student{
private:
    string name;

public:
    float cgpa;
    void getPercentage(){
        cout<<(cgpa * 10)<<"%\n";
    }
};
int main(){

    Student S1;
    S1.cgpa = 9.0;
    S1.getPercentage();
    cout<<S1.cgpa<<endl;

    return 0;

}