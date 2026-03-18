#include <iostream>
using namespace std;

// nested , inner
int main()
{
// program to simulate the 
// logic for changing password 
    system("clear");
    string oldPassword; 
    string newPassword; 
    string confirmPassword; 

    cout<<"Enter your password: "; cin>>oldPassword; 
    if(oldPassword=="my_pass"){ 

        cout<<"-------[Change your Password]-----"<<endl;
        cout<<"Enter your new pass: "; cin>>newPassword; 
        cout<<"Enter confirm pass: "; cin>>confirmPassword;

        if(newPassword == confirmPassword){
            cout<<"\nCongratulation!!"<<endl; 
            cout<<"You have changed your password successfully!"<<endl; 
        }else{
            cout<<"\nPassword update failed!!! "<<endl;
            cout<<"New Password and Confirm don't match!!"<<endl; 
        }
    }else{
        cout<<"Invalid credentials!! "<<endl; 
    }
    return 0;
}