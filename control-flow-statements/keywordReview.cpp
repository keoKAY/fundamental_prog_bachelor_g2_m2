#include<iostream>
using namespace std; 
int main(){
    system("clear"); 

    for(int i = 1 ; i<=100; i++){
        cout<<i<<". Hello world"<<endl; 
        if(i==10) break;
    }

    for(int i =1; i<=10; i++){
        if(i==5 || i==6 ) continue;
        cout<<i<<" Using continue keyword"<<endl; 
    }
    cout<<"End the of the program"<<endl; 
    return 0 ; 
}