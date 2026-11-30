// Question 1 : Print the Number of all 7's that are in the 2d array.
// Example :// Input - int arr[][] = {{4 , 7 , 8} , {8 , 8 , 7}}; n = 2, m = 3
// Output - 2

#include<iostream>
using namespace std;
void PrintElement(int mat[][3] , int n , int m , int key){
    int count = 0;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            
            if(mat[i][j] == key){
                count++;
            }

        }
    }
    cout<<"total element = "<<count<<endl;
}
int main(){
    int mat[][3] = {{4 , 7 , 8} , {8 , 8 , 7}};
    PrintElement(mat , 2 , 3 , 7);
    return 0;
}


// Question 2: Print out the sum of the numbers in the Second row of the "num" array.
// Example:
// Input - int nums[][] = {{1 , 4 , 9}, {11 , 4 , 3} , {2 , 2 ,3}};
// Output - 18;

#include<iostream>
using namespace std;
void sumOfSecRow(int nums[][3] , int n){
    int sum = 0;
    for(int i = 0 ; i < n ; i++){
        sum += nums[1][i];
    }
    cout<<"sum of second row = "<<sum<<endl;
}
int main(){
    int nums[][3] ={{1 , 4 , 9} , {11 , 4 , 3}  , {2 , 2, 3}};
    sumOfSecRow(nums , 3);  

    return 0;
}


// Write a Program to Find Transpose of a Matrix.

#include<iostream>
using namespace std;
int main(){
    int matrix[2][3] = {{1 , 2 , 3},
                        {4 , 5 ,6}};
    int rows = 2 , col = 3;
    int transpose[3][2];
    for(int i = 0 ; i < rows; i++){
        for(int j = 0; j < col; j++){
            transpose[j][i] = matrix[i][j];

        }
    }
 // Print transpose matrix
    for(int i = 0 ; i < col; i++){
        for(int j = 0; j < rows; j++){
            cout<<transpose[i][j]<<" ";

        }
        cout<<endl;
    }
    return 0;
}

