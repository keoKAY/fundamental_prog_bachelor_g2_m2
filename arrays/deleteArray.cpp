#include<iostream>
using namespace std; 
void printArray(int arr[], int size){
    for(int i = 0 ; i<size; i++){
        cout<<arr[i]<<" "; 
    }
    cout<<endl; 
}
int main(){
    system("clear"); 
    int n = 6; 
    int values[n]={10,20,20,40,50,60}; 

    cout<<"Original array : "<<endl; 
    printArray(values,n); 


    // Code for deleting the array
   int index = 0;
   int deleteItem = 20;
   cout<<"\nItem we want to delete is : "<<deleteItem<<endl;   
    for(int i =0; i<n ;i++){
        if( deleteItem != values[i]){
            values[index++] = values[i];   
        }
    }
    // change the size after delete 
    n = index; 
    cout<<"Array after we deleted: "<<endl; 
    printArray(values,n); 

    return 0 ; 
}