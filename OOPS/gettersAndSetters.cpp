#include<iostream>
using namespace std;

class Student{
private:
    string name;
    float cgpa;

public:
    void getPercentage(){
        cout<<(cgpa * 10)<<"%\n";

    }


    // setters
    void SetName(string nameVal){
        name = nameVal;
    }
    void SetCgpa(float CgpaVal){
        cgpa = CgpaVal;
    }
    // Getters
    string getName(){
        return name;
    }

    float getCgpa(){
        return cgpa;
    }


};

int main(){
    Student s1;
    s1.SetName("suraj");
    s1.SetCgpa(9.1);
    cout<<s1.getName()<<endl;
    cout<<s1.getCgpa()<<endl;
    s1.getPercentage();

    return 0;
}    
