// Question 1: you have a set of integers, which originally contains all the numbers
// from 1 to n. unfortunately, due to some error, once of the numbers in got duplicted
// to another number in the set, which results in repetition of one number and loss of 
// another number.

// Find the number that occurs twice and the numbers that is missing and return them in
// the form of an array.

// Example:
//        input nums = [1 , 2 , 2 , 4]
// output: [2 , 3]

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int> findErrorNums(vector<int>& nums){
    int duplicate = -1;
    int missing = -1;
    for(int i = 0; i < nums.size(); i++){
        for(int j = i + 1; j < nums.size(); j++){
            if(nums[i] == nums[j]){
                duplicate = nums[i];
                break;
            }
        }
    }
    int n = nums.size();
    
    for(int i = 1 ; i <= n; i++){
        auto it = find(nums.begin() , nums.end() , i);
        if(it == nums.end()){
            missing = i;
            break;
        }
    }

    cout<<"Dublicate Number: "<<duplicate<<endl;
    cout<<"missing numaber: "<<missing<<endl;


}

int main(){
    vector<int>nums = {1 , 2 , 2 , 4};
    findErrorNums(nums);
    return 0;
}
