#include<iostream>
using namespace std; 
int main(){
    system("clear"); 

    // Relational Optr -> > ,< , >=, <=, != , == 
    // int a = 100; 
    // int b = 500; 

    // if(a>b){
    //     cout<<"A is greater than B "<<endl; 
    // }else{
    //     cout<<"B is greater than A "<<endl; 
    // }

    // login to the system 
    const int ADMIN_PASS=12345; 
    const string USERNAME="admin";

    string username; 
    int password; 

    cout<<"Enter username: "; 
    cin>>username; 
    cout<<"Enter your password: "; 
    cin>>password; 

    if(password == ADMIN_PASS && username == USERNAME){
        cout<<"\n Login successfully! "<<endl; 
    }else{
        cout<<"\n Incorrect Credentials !! Try again.."<<endl; 
    }

    return 0 ; 
}