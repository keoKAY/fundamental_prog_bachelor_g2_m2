#include<iostream>
using namespace std; 
int main(){
    system("clear"); 

    // Scholarship enrollment program 
    // Grade 12 OR Female Students 
    int grade = 12 ; 
    char gender = 'f'; 
    //  logical OR = ||
    if(gender == 'f' || grade == 12 ){
        cout<<"You are elligible for the program ! "<<endl; 
    }else {
        cout<<"YOU ARE NOT ellible for the program!"<<endl; 
    }
    return 0 ; 
}