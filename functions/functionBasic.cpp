#include<iostream>
using namespace std; 

// master one language first 
void greeting(string username, string subject){
    // statement here! 
    cout<<"Welcome back "<<username<<" to "
        <<subject<<" programming! "<<endl; 
    cout<<"Have great day ! "<<endl; 
}

int main(){
    system("clear"); 
    greeting("James","Java");


    return 0 ; 
}