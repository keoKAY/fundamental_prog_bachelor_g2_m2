#include<iostream> 
using namespace std; 
// ternary operator ? : 
// Usage: write if-else expression 
// expression: operators, operands, keywords , function call  that produce value
int main(){
    system("clear"); 
    int a = 10; 
    int b =50; 
    int  max = (a>b)? a : b; 
    // find Max 
    // if(a > b ) max =a ; 
    // else max = b; 

    cout<<"Max is : "<<max<<endl; 
    return 0; 
}