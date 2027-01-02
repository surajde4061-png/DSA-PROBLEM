#include<iostream>
#include<string>
using namespace std;
void printSubSet(string str , string ans){
    if(str.size() == 0){
        cout<<ans<<"\n";
        return;
    }
    char ch = str[0];
    //yes choice 
    printSubSet(str.substr(1 , str.size() - 1) , ans + ch);
    //no choice
    printSubSet(str.substr(1 , str.size() - 1) , ans);
}
int main(){
    string str = "abc";
    string ans = " ";
    printSubSet(str , ans);
    return 0;
}