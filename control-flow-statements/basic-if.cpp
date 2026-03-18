#include<iostream>
using namespace std; 
int main(){
    system("clear"); 

    int a =50; 
    int b = 10; 
    if(a>b){
        cout<<"A is greater than B "
            <<endl; 
    }else if(b>a){
        cout<<"B is greater than A"
            <<endl; 
    }else{
        cout<<"A is equal to B "
            <<endl; 
    }
    return 0 ; 
}