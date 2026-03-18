#include<iostream>
using namespace std; 
int main(){
    system("clear"); 
    for(int i = 1 ; i <=10; i++){
        if(i==6 || i==4 || i == 5 ) continue; 
        cout<<i<<". Hello World"<<endl; 
    }
    cout<<"Another line of code "<<endl; 
    return 0 ; 
}