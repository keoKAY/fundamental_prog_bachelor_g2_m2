#include<iostream>
using namespace std; 

// Composite type
struct Student {
    // Data members(variables )
    int id; 
    string name; 
    string gender; 
    float score; 
// constructor (no arg constructor )
    Student(){
        id = 0; 
        name = "No Name"; 
        gender = "Unknown"; 
        score = 0; 
    }
    // parameterized constructor 
    Student(int i , string n , string g , float s ){
        id = i ; 
        name = n ; 
        gender = g ; 
        score = s; 
    }
    // Functio member 
    void input(){
        cout<<"Enter student id : ";
        cin>>id; 
        cin.ignore(); 
        cout<<"Enter student name: "; 
        getline(cin,name); 
        cout<<"Enter student gender: "; 
        cin>>gender; 
        cout<<"Enter student score: "; 
        cin>>score; 
    }
    void output(){
        cout<<id<<" - "<<name<<" - "<<gender<<" - "<<score<<endl; 
    }
};
int main(){
    system("clear"); 
    // data rep. 1 student 
    Student stu1(1001,"Piseth","male",98); // stu1 struct variable

    
    Student stu2; 


    //stu1.input(); 
//    stu1.output();
    stu2.output();

}