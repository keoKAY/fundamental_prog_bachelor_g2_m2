#include<iostream>
using namespace std; 

void printArray(int arr[], int size){
    for(int i = 0; i<size ; i++){
        cout<<" "<<arr[i]; 
    }
    cout<<endl; 
}
int main(){
    system("clear"); 
    int values[]={44,22,6,90,15,43}; 
    int size = sizeof(values)/sizeof(*values); 
    cout<<"+ Array before sorting : "<<endl; 
    printArray(values,size); 

    for(int i = 0 ; i<size; i++){
        for(int j = 0; j<size-i-1; j++){
            if(values[j]<values[j+1]){
                swap(values[j],values[j+1]); 
            }
        }
    }
    cout<<"+ Array after sorting: "<<endl; 
    printArray(values,size); 
}