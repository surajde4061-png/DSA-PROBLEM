// // Static Variable


// #include<iostream>
// using namespace std;
// class Student{
// public:
//     static int count;
//     Student(){
//         count++;
//     }
// };

// int Student :: count = 0;
// int main(){
//     Student s1;
//     Student s2;
//     Student s3;
//     cout<<Student::count;
//     return 0;
// }

// Static Object

// object ka lifetime poore program ke end tak rahta hai
#include<iostream>
using namespace std;
class Student{
public:
    Student(){
        cout<<"constructor called"<<endl;
    }

    ~Student(){
        cout<<"Destructor called"<<endl;
    }
};

void show(){
    Student s1;  // Normal object
    static Student s2; //Static object
}

int main(){
    show();
    cout<<"Main function Continues"<<endl;
    return 0;
}