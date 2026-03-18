#include <iostream>
using namespace std;
// void -> returntype -> return nothing
void greeting()
{
    cout << "Welcome to function lesson"
         << endl;
}
void greeting(string lesson)
{
    cout << "Welcome to " << lesson << " lesson "
         << endl;

   
}

// usd -> khr
float exchangeMoney()
{
    // declare variables
    float result;
    float usd;
    cout << "Enter amount(usd): ";
    cin >> usd;

    result = usd * 4000;
    cout << "result is : " << result << " riels" << endl;
    return result;
}

// usd -> khr 
// khr -> usd 
float exchangeMoney(float amount){
    float result = amount * 4000; 
    return result; 
    // return amount * 4000; 
}
float exchangeMoney(float amount , bool khrToUsd){

    float result ; 
    if(khrToUsd==true){
        result = amount / 4000; 
    }else {  
       result = amount * 4000; 
    }
    return result; 
}
int main()
{
    system("clear");
    // float riels = exchangeMoney();
    // // add 5000 riels to result
    // riels += 5000;
    // cout << "Riels value is : " << riels << endl;

    // float result = exchangeMoney(10); 
    // cout<<"Result of 10$ is : "<<result<<endl; 
    // cout<<"Result of 20$ is : "<<exchangeMoney(20)<<endl; 
    // cout<<"Result of 7.5$ is : "<<exchangeMoney(7.5)<<endl; 

    cout<<"Exchange from USD -> KHR "<<endl; 
    cout<<"USD = 10$, result ="
        <<exchangeMoney(10,false)<<endl; 
    
    cout<<"Exchange from KHR -> USD "<<endl; 
    cout<<"KHR = 20000, result ="
        <<exchangeMoney(20000,true)
        <<endl; 
    

    return 0;
}