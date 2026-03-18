#include<iostream>
using namespace std; 

int main(){
    system("clear"); 

    // score for 5 students
   // declare array  
    int scores[5]; 

    // assign value 
    scores[0]=10; 
    scores[1]=20; 
    scores[2]=30; 
    scores[3]=40; 
    scores[4]=50;  // n  -1  

    // access 
    for(int i = 0; i<5; i++ ){
        //cout<<"I = "<<i<<endl;  
        cout<<scores[i]<<endl; 
    }
  
    return 0; 
}