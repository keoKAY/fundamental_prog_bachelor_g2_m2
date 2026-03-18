#include<iostream>
using namespace std; 
int main(){
    system("clear"); 

    int option; 
    do{
        cout<<"-------------[Main Menu]---------"<<endl;
        cout<<"1. Salary Finder Program"<<endl; 
        cout<<"2. Money Exchange Program"<<endl; 
        cout<<"3. Calculator Program"<<endl; 
        cout<<"4. Exit "<<endl;
        cout<<">> Choose your option(1-4): "; 
        cin>>option;  
        cin.ignore(); 
        switch(option){
            case 1: {
            string  name,gender; 
            float hours , wage; 
            cout<<"---------------<<Salary Finder>>-----------"<<endl; 
            cout<<"=========[Input]=============="<<endl; 
            cout<<"Enter worker name: "; 
            getline(cin,name); 
            cout<<"Enter worker gender: "; 
            getline(cin,gender); 
            cout<<"Enter hours(hrs): "; 
            cin>>hours; 
            cout<<"Enter wage($): "; 
            cin>>wage; 
            float salary = hours * wage; 

            cout<<"\n=========[OUTPUT]==========="<<endl; 
            cout<<"Worker name: "<<name<<endl; 
            cout<<"Worker gender: "<<gender<<endl; 
            cout<<"Hours , Wage : "<<hours<<"-"<<wage<<endl; 
            cout<<"Salary is : "<<salary<<endl; 
            }
            break; 
            case 2 : 
                {
                    int exOption; 
                    do{

                        cout<<"1. usd -> khr "; 
                        cout<<"2. khr -> usd "; 
                        cout<<"3. exit "; 
                        cin>> exOption; 
                        switch(exOption){
                            case 1 : ...
                            case 2 : .... 
                            case 3 : ... 
                            default : ...
                        }
                    }while(exOption!=3); 
                }
            break; 
            case 3 : 
            {
                cout<<"-------------<<Calculator Program>>------------"<<endl; 
                int a ,  b ;
                char  op; 
                float result = 0 ;

                cout<<"Enter value a : "; cin>>a; 
                cout<<"Enter value b :"; cin>>b; 

                cout<<"Choose (+,-,*,/,%): "; 
                cin>>op; 
                switch(op){
                    case '+': 
                        result = a + b; 
                        break; 
                    case '-': 
                        result = a - b;
                        break;
                    case '*': 
                        result = a * b; 
                    break;; 
                    case '/':
                        result = (float)a / b; 
                    break; 
                    case '%': result = a % b;  break; 
                    default: 
                        cout<<"\ninvalid operators! Try again ((+,-,*,/,%))"<<endl; 
                        break; 
                }
                cout<<"Result is : "<<result<<endl; 
            }
            break; 
            case 4: 
                cout<<"Exit from the program!\nThank you!"<<endl; 
            break; 
            default: 
                cout<<"Error!! Invalid option\nChoose again from 1-4"
                    <<endl; 
        }
    }while(option!=4); 
    return 0 ; 
}