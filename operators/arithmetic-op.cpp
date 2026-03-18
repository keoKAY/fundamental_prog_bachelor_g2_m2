#include<iostream>
using namespace std; 
int main(){

    system("clear"); // cls for window 
    // % -> modulo 
    int a = 3; 
    int b = 2; 


    int sum = a + b;
    int sub = a - b;  
    int mul = a * b; 
    float div = a / (float )b; // casting
    int mol = a % b; 

    cout<<"Sum is : "<<sum<<endl; 
    cout<<"Sub is : "<<sub<<endl; 
    cout<<"Div is: "<<div<<endl; 
    cout<<"Mul is : "<<mul<<endl; 
    cout<<"Mol is : "<<mol<<endl; 
    return 0 ; 
}
