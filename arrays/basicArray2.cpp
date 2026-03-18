#include<iostream>
using namespace std; 
// arr,size = params 
void printArray(int arr[],int size){
    for(int i = 0; i<size ; i++){
        cout<<arr[i]<<" "; 
    }
    cout<<endl; 
}
int main(){
    system("clear"); 
    // Initialize ( declare + assign value )
    int values[]={10,20,30,40,50,66,44,22,88,23};
    int scores[]={50,60,55,88,11,88,22}; 

    int size1 = sizeof(values)/sizeof(values[0]); 
    int size2 = sizeof(scores)/sizeof(scores[0]);
    printArray(values, size1); 
    cout<<"All scores value: "<<endl; 
    printArray(scores, size2 );

    return 0; 
}