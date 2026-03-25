#include<iostream> 
using namespace std; 
struct Worker{
    // Data member 
    int id; 
    string name, gender; 
    float hours, wage;
    // Constructor to easily provide the value 
    Worker(){}
    Worker(int id,string name , string gender, float hours , float wage ){
        this->id = id; 
        this->name = name; 
        this->gender = gender; 
        this->hours = hours; 
        this->wage = wage;  
    }

    void input(){
        cout<<"Enter worker id: "; 
        cin>>id; 
        cin.ignore(); 
        cout<<"Enter worker name: "; 
        getline(cin,name); 
        cout<<"Enter worker gender: "; 
        cin>>gender; 
        cout<<"Enter worker hours: "; 
        cin>>hours; 
        cout<<"Enter worker wage: "; 
        cin>>wage; 
    }
    void output(){
        cout<<id<<" - "<<name<<" - "<<gender<<" - "<<hours<<" - "<<wage<<endl; 
    }
}; 


void waitForKey(){
    cout<<"--------------------Press Enter to Continue-----------"<<endl;
    cin.ignore(); 
    cin.get(); 
}
int main(){
    system("clear");
    int n ; // numOfWorker
    cout<<"============<<Getting started>>========"<<endl; 
    cout<<"Enter max capacity: "; 
    cin>>n; 
    if(n<=0) {
        cout<<" ⚠️ Value must be greater than 0"<<endl; 
        return 0; // exit from the program
    } 
    cout<<"Max number of work is : "<<n<<endl; 
    Worker workerList[n]; 
    //Worker* workerList = new Worker[n]; 

    // main menu program, 
    // do while , switch-case 
    int option ;
    int counter =0;  
    do{
        system("clear"); 
        cout<<"=============<<Worker Console Application>>============="<<endl; 
        cout<<"1. Add New Worker "<<endl; 
        cout<<"2. Update Worker Info "<<endl; 
        cout<<"3. Show All Workers "<<endl; 
        cout<<"4. Search Worker "<<endl; 
        cout<<"5. Delete Worker "<<endl; 
        cout<<"6. Exit"<<endl; 
        cout<<"--> Choose your option(1-6): "; 
        cin>>option; 
        
        switch(option){
            case 1 : {
            if(counter>= n ){
                cout<<" ❌ Cannot add new worker data "<<endl; 
                cout<<" ⚠️ Storage is full! Please clear some data "<<endl; 
                break; 
            }
             cout<<"----------------[Add New Worker]-----------"<<endl; 
             Worker newWorker; 
             newWorker.input();
             // add worker data to list 
             workerList[counter++] = newWorker; 
             //counter++; 
                
            }break; 
            case 2 : break; 
            case 3:{
                cout<<"--------------[Show All Worker]----------"<<endl; 
                if(counter==0) 
                {
                    cout<<" 🪹 No data to display!! "<<endl; 
                    break; 
                }
                for(int i =0; i<counter; i++) {
                    cout<<(i+1)<<". "; 
                    workerList[i].output(); 
                }
            } break; 
            case 4: {
                cout<<"-------------[Search Worker Data]----------"<<endl; 
                int searchID; 
                cout<<"Enter worker ID to search: "; 
                cin>>searchID; 
                bool isFound=false; 
                for(int i = 0 ; i<counter; i++){
                    if(searchID==workerList[i].id ){
                        cout<<" ✅ Record found !! \nResult: "<<endl; 
                        workerList[i].output();
                        isFound = true;  
                    }
                }
                if(!isFound)
                    cout<<" ❌ Worker data with ID = "<<searchID<<" not found! "<<endl; 

            } break; 
            case 5: break; 
            case 6: 
                cout<<"Exit from the program! "<<endl; 
            break; 
            default: 
                cout<<" ❌Invalid option! Try again from 1-6"<<endl; 
                break; 
            }
            
        waitForKey(); 
    }while(option!=6); 
    return 0 ; 
}