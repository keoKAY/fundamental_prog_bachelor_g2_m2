#include<iostream>
using namespace std; 
int main(){
    system("clear"); 

    // initialized the values to array 
    // declare + assign value 
    int values[5]={10,20,30,40,50};
    cout<<"All values are : "<<endl; 
    for(int i = 0; i<5; i++){
        cout<<values[i]<<" "; 
    }
    cout<<endl; 

    cout<<"For each with array : "<<endl; 
    for(int a : values ){
        cout<<a<<" "; 
    }
    cout<<endl; 

    
    return 0; 
}