// Create a user Class with properties : id(private), username(public) & password(private).
// its id should be initialized in a permeterised constructor it should have a getter & setter for password.

#include<iostream>
using namespace std;

class user{
private:
    int id;
    string password;

public:
    string username;
    user(int id){
        this->id = id;
        cout<<"id: "<<endl;
    }

    // Setter
    void SetPassword(string password){
        this->password = password;
    }

    // getter
    string getPassword(){
        return password;
    }

};
int main(){
    user user1(101);
    user1.username = "suraj raj";
    user1.SetPassword("1234");
    cout<<"password: "<<user1.getPassword()<<endl;
    cout<<"username: "<<user1.username<<endl;

    return 0;
}