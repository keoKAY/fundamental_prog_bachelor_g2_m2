#include <iostream>
using namespace std;
struct Worker
{
    // Data member
    int id;
    string name, gender;
    float hours, wage;
    // Constructor to easily provide the value
    Worker() {}
    Worker(int id, string name, string gender, float hours, float wage)
    {
        this->id = id;
        this->name = name;
        this->gender = gender;
        this->hours = hours;
        this->wage = wage;
    }
    float getSalary() { return hours * wage; }
    void input()
    {
        cout << "Enter worker id: ";
        cin >> id;
        cin.ignore();
        cout << "Enter worker name: ";
        getline(cin, name);
        cout << "Enter worker gender: ";
        cin >> gender;
        cout << "Enter worker hours: ";
        cin >> hours;
        cout << "Enter worker wage: ";
        cin >> wage;
    }

    void update()
    {
        cout << "Enter worker name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter worker gender: ";
        cin >> gender;
        cout << "Enter worker hours: ";
        cin >> hours;
        cout << "Enter worker wage: ";
        cin >> wage;
    }
    void output()
    {
        cout << id << " - " << name << " - " << gender << " - " << hours << " - " << wage << endl;
    }
};

void waitForKey()
{
    cout << "--------------------Press Enter to Continue-----------" << endl;
    cin.ignore();
    cin.get();
}

// return int (index)
// index = 0 , 1, 2 ... -1
int searchWorkerByID(Worker workerList[], int counter)
{

    int searchID;
    cout << "Enter worker ID to search: ";
    cin >> searchID;
    for (int i = 0; i < counter; i++)
    {
        if (searchID == workerList[i].id)

            return i; // return value of result  index
    }
    return -1; // not found
}
int main()
{
    system("clear");
    int n; // numOfWorker
    cout << "============<<Getting started>>========" << endl;
    cout << "Enter max capacity: ";
    cin >> n;
    if (n <= 0)
    {
        cout << " ⚠️ Value must be greater than 0" << endl;
        return 0; // exit from the program
    }
    cout << "Max number of work is : " << n << endl;
    Worker workerList[n];
    // Worker* workerList = new Worker[n];

    // main menu program,
    // do while , switch-case
    int option;
    int counter = 0;
    do
    {
        system("clear");
        cout << " =============<<Worker Console Application>>=============" << endl;
        cout << "1. Add New Worker " << endl;
        cout << "2. Update Worker Info " << endl;
        cout << "3. Show All Workers " << endl;
        cout << "4. Search Worker " << endl;
        cout << "5. Delete Worker " << endl;
        cout << "6. Exit" << endl;
        cout << "--> Choose your option(1-6): ";
        cin >> option;
        switch (option)
        {
        case 1:
        {
            if (counter >= n)
            {
                cout << " ❌ Cannot add new worker data " << endl;
                cout << " ⚠️ Storage is full! Please clear some data " << endl;
                break;
            }
            cout << "----------------[Add New Worker]-----------" << endl;
            Worker newWorker;
            newWorker.input();
            // add worker data to list
            workerList[counter++] = newWorker;
            // counter++;
        }
        break;
        case 2:
        {
            // update the worker data
            // 1. search worker data first
            int index = searchWorkerByID(workerList, counter);
            // 2. update existing data
            if (index == -1)
            {
                cout << " ❌ Failed to update, result not found!" << endl;
            }
            else
            {
                // result found, update the data
                workerList[index].update();
                cout << " ✅ Update successfuly! " << endl;
            }
        }
        break;
        case 3:
        {
            cout << "--------------[Show All Worker]----------" << endl;
            if (counter == 0)
            {
                cout << " 🪹 No data to display!! " << endl;
                break;
            }
            int showOption;
            cout << "1. Show all data " << endl;
            cout << "2. Show by amount of salary(high->low)" << endl;
            cout << "3. Show by id ( low-> high)" << endl;
            cout << "---> Choose your option: ";
            cin >> showOption;
            switch (showOption)
            {
            case 1:
            {
                for (int i = 0; i < counter; i++)
                {
                    cout << (i + 1) << ". ";
                    workerList[i].output();
                }
            }
            break;
            case 2:
                // Sort the data and display (salary)
                {
                    for (int i = 0; i < counter; i++)
                    {
                        for (int j = 0; j < counter - i - 1; j++)
                        {
                            if (workerList[j].getSalary() < workerList[j + 1].getSalary())
                            {
                                swap(workerList[j], workerList[j + 1]);
                            }
                        }
                    }
                    // display data after sort
                    for (int i = 0; i < counter; i++)
                    {
                        cout << (i + 1) << ". ";
                        workerList[i].output();
                    }
                }
                break;
            case 3: // sort the data by id and display
            {
                for (int i = 0; i < counter; i++)
                {
                    for (int j = 0; j < counter - i - 1; j++)
                    {
                        if (workerList[j].id > workerList[j + 1].id)
                        {
                            swap(workerList[j], workerList[j + 1]);
                        }
                    }
                }

                // display data after sort
                for (int i = 0; i < counter; i++)
                {
                    cout << (i + 1) << ". ";
                    workerList[i].output();
                }
            }
            break;

            default:
                cout << "invalid option!! Choose again from 1-3" << endl;
                break;
            }
        }
        break;
        case 4:
        {
            cout << "-------------[Search Worker Data]----------" << endl;
            int index = searchWorkerByID(workerList, counter);
            if (index == -1)
                cout << " ❌ Worker data not found! " << endl;
            else
            {
                cout << " ✅ Search Result : " << endl;
                workerList[index].output();
            }
        }
        break;
        case 5:
        {
            cout << "---------[Delete Worker]----------" << endl;
            int index = searchWorkerByID(workerList, counter);
            if (index == -1)
            {
                cout << " ❌ Result not found! Cannot delete" << endl;
            }
            else
            {

                for (int i = index; i < counter - 1; i++)
                {
                    workerList[i] = workerList[i + 1];
                }
                counter--;
                cout << " ✅Succesfully deleted the worker " << endl;
            }
        }
        break;
        case 6:
            cout << "Exit from the program! " << endl;
            break;
        default:
            cout << " ❌Invalid option! Try again from 1-6" << endl;
            break;
        }

        waitForKey();
    } while (option != 6);
    return 0;
}