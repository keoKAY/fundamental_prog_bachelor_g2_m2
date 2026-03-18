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
    int values[]={10,20,30,20, 40,50}; 
    printArray(values, 5); 
    int item; 
    cout<<"Enter value to search: "; 
    cin>>item; 

    // algorithm for searching 
    // bool isFound = false; 
    // for(int i =0; i<5; i++){
    //     if(values[i]==item){
    //         cout<<" ✅ Item found at  index ="<<i<<endl;
    //         cout<<"Enter new value: "; 
    //         cin>>values[i]; 
    //         cout<<" ✅ Update successfuly!! "<<endl; 
    //         isFound= true;  
    //     }
    // }
    // if(isFound==false){
    //     cout<<" ❌ Item = "<<item<<" not found "<<endl; 
    // }

    // cout<<"After updated the values : "<<endl; 
    // printArray(values, 5); 


    // Deleting element of the array by values 

    return 0; 
}