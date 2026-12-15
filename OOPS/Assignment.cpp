// Question 1 : Create a class to store Complex numbers. using operator overloading,
// create the logic to substract one complex number from another.

#include<iostream>
using namespace std;

class Complex{
    int real;
    int img;
public:
    Complex(int r , int i){
        this->real = r;
        this->img = i;
    }
    void showNum(){
        cout<<real<<"+"<<img<<"i\n";
    }

    Complex operator - (Complex &obj){
        int resReal = this->real - obj.real;
        int resImg = this->img - obj.img;
        Complex res(resReal , resImg);
        return res;
    }
};
int main(){
    Complex c1( 2 , 3);
    Complex c2(1 , 2);
    c1.showNum();
    c2.showNum();
    Complex res = c1 - c2;
    res.showNum();
}



// Question2 : Create a class BankAccount with private attributes accountNumber and balance.
// Implement public methods deposite() , withdraw() , and getBalance() to manage account.

#include<iostream>
using namespace std;
class BankAccount{
private:
    int accountNumber;
    double balance;
public:
    BankAccount(int accNum , double bal ){
        this->accountNumber = accNum;
        this->balance = bal;
    }


    void deposite(double amount){
        balance = balance + amount;
    }


    void withdraw(double amount){
        if(amount <= balance){
            balance = balance - amount;
        }else{
            cout<<"No sufficient balance for this withdraw.\n";
        }
        
    }
    double getBalance(){
        return balance;
    }
};
int main(){
    BankAccount myAccount(123456 , 1000.0);
    myAccount.withdraw(500);
    myAccount.deposite(2000);
    cout<<"Current Balance: Rs."<<myAccount.getBalance()<<endl;

    return 0;
}

// Question 3:  Create a base class Person with attributes name and age.
// Derive a class Student from Person and add an additional attribute studentID.
// Implement a method displayStudentInfo() in the Student class to display all details.

// in main function Student class object will be created in this format:
//        Student student("Alice" , 20 , "s12345");

#include<iostream>
using namespace std;

class Person{
protected:
    string name;
    int age;

public:
    Person(string n , int a){
        name = n;
        age = a;
    }
};
class Student : public Person{
private:
    string studentId;
public:
    Student(string n , int a , string id):Person(n , a){
        studentId = id;
    }
    void displayStudentInfo(){
        cout<<"name : "<<this->name<<endl;
        cout<<"age : "<<this->age<<endl;
        cout<<"studentId : "<<this->studentId<<endl;
    }
};


int main(){
    Student student("suraj" , 20 , "s12345");
    student.displayStudentInfo();
    return 0;

}