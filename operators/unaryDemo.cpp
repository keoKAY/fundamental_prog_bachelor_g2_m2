#include<iostream>
using namespace std; 
int main(){
    system("clear"); 
    // unary operators : need only a single operand 
    int a = 10; 
   // int result = ++a; // a = a + 1 
    int result = a++; 
    cout<<"A value is : "<<a<<endl; 
    cout<<"Result is : "<<result<<endl; 
    return 0 ; 
}