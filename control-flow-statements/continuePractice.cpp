#include<iostream>
using namespace std; 
int main(){
    system("clear"); 

    int n; 
    cout<<"Enter n : "; 
    cin>>n; 

    // 1. find the sum of even values from 1 - n 
    int evenSum = 0 ; 
    for(int i = 1 ; i<= n; i++){
        // if i values is odd values, skip 
        if(i%2!=0) continue; 
        cout<<i<<" "; 
        evenSum = evenSum + i; 
    }
    cout<<endl; 
    cout<<"Even sum total : "<<evenSum<<endl; 
    // 2. find the sum of odd values from 1- n
    int oddSum = 0; 
    for(int i = 1 ; i<=n; i++){
        // skip the code is the value is even 
        if(i %2 ==0 ) continue; 
        cout<<i<<" "; 
        oddSum = oddSum + i; 
    } 
    cout<<endl; 
    cout<<"Result of odd sum is:"<<oddSum<<endl; 
    return 0; 
}