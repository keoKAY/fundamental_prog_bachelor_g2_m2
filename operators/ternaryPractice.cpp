#include<iostream>
using namespace std; 
int main(){
    system("clear"); 
    int apple; 
    cout<<"Enter the amount of apple: "; 
    cin>>apple; 
    
    // show "apples " vs "apple"
    cout<<"\nYou have chosen: "<<apple
        <<((apple>=2)? " apples":" apple")<<endl; 
    return 0;
}