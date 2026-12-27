
// Single Inheritance

#include<iostream>
using namespace std;

class Animal {
public:
    void eat(){
        cout<<"Anaimal is eating"<<endl;
    }
};

class Dog : public Animal{
public:
    void bark(){
        cout<<"dog is barking"<<endl;
    }
    
};

int main(){
    Dog d;
    d.eat();
    d.bark();
    return 0; 
}


// Multi-Level Inheritance

#include<iostream>
using namespace std;

class Animal{
public:
    void eat(){
        cout<<"Eating"<<endl;
    }
};
class Dog : public Animal{
public:
    void bark(){
        cout<<"Barking"<<endl;
    }
};

class Puppy : public Dog{
public:
    void weep(){
        cout<<"weeping"<<endl;
    }
};

int main(){
    Puppy p;
    p.eat();
    p.weep();
    p.bark();
    return 0;
}



// Multiple Inheritance


#include<iostream>
using namespace std;

class Father {
public:
    void house(){
        cout<< "Father has a house"<<endl;
    }
};

class Mother {
public:
    void car(){
        cout<<"mother has a car"<<endl;
    }
};

class Child : public Father , public Mother{
public:
    void own(){
        cout<<"child has own skills"<<endl;
    }
};

int main(){
    Child c;
    c.car();
    c.house();
    c.own();
    return 0;
}


// Hierarchical Inheritance

#include<iostream>
using namespace std;
class Animal{
public:
    void eat(){
        cout<<"Animal is eating"<<endl;
    }
};
class Dog : public Animal{
public:
    void bark(){
        cout<<"Dog is barking"<<endl;
    }
};

class Cat : public Animal{
public:
    void meow(){
        cout<<"Cat is meowing"<<endl;
    }
};
int main(){
    Dog d;
    Cat c;

    d.eat();
    d.bark();

    c.eat();
    c.meow();

    return 0;
}

// Hybrid Inheritance

// #include<iostream>
// using namespace std;

// class Animal{
// public:
//     void eat(){
//         cout<<"Animal is eating"<<endl;
//     }
// };

// class Dog : virtual public Animal{
// public:
//     void bark(){
//         cout<<"Dog is barking"<<endl;
//     }
// };

// class Cat : virtual public Animal{
// public:
//     void meow(){
//         cout<<"Cat is meowing"<<endl;
//     }
// };

// class Puppy : public Dog , public Cat{
// public:
//     void play(){
//         cout<<"puppy is playing"<<endl;
//     }
// };
// int main(){
//     Puppy p;
//     p.eat();
//     p.bark();
//     p.meow();
//     p.play();
//     return 0;
// }