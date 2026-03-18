#include<iostream> 
using namespace std; 
int main(){
    system("clear"); 
    // AND -> true && true = true , beside false 
    // OR -> false || false = false , beside true 
    // NOT -> !true = false ,!false =  true 
    int a = 10; 
    int b = 50; 
    if( a>b ){
        cout<<" A is greater than B "
            <<endl; 
    }else {
        cout<<" B is greater than A  "
            <<endl; 
    }

    // if a is not greater than b 
    //  !(condition1 && condition2)
    if(!(a>b )){
        cout<<"B is greater than A "
            <<endl; 
    }else{
        cout<<"A is greater than B"
            <<endl; 
    }
    return 0 ; 
}