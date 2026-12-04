// Question 1: Count how many lowercase vowels occurred in a single entered by the user.

// #include<iostream>
// #include<string>
// using namespace std;

// int countVowel(string str){
//     int count = 0;
//     for(int i = 0; i < str.length() ; i++){
//         if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u'){
//             count++;
//         }
//     }
//     return count;
// }

// int main(){
//     string str = "apple";
//     cout<<countVowel(str)<<endl;
//     return 0;
// }


// Question 2 : you are given two strings s1 and s2 of equal length. A String swap is an
// operation where you choose two indices in a String (not necessarily different) and
// swap the characters at these indices.

// Solution :-

#include<iostream>
#include<string>
using namespace std;

bool canMakeEqual(string str1 , string str2){
    if(str1.length() != str2.length()){
        cout<<"string can't be equal in one swap"<<endl;
        return false;
    }
    int count = 0;
    int first = -1 , second = -1;
    for(int i = 0; i < str1.length() ; i++){
        if(str1[i] != str2[i]){
            count++;
            if(count == 1){
                first = i;
            }else if(count == 2){
                second = i;
            }else{
                return false;
            }

        }
    }
    if(count == 0){
        return true;
    }

    if(count > 2){
        return false;
    }

    return str1[first] == str2[second] && str1[second] == str2[first];


}

int main(){
    string str1 = "abcd";
    string str2 = "abdc";
    cout<<canMakeEqual(str1 , str2)<<endl;
    return 0;
}