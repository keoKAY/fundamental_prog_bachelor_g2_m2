#include <iostream>
using namespace std;
int main()
{
    system("clear");
    int option;

mainProgram:
    cout << "-------[Welcome to Our Program]------" << endl;
    cout << "1. First option" << endl;
    cout << "2. Second option" << endl;
    cout << "3. Third option" <<endl;

    cout << ">>> Choose your option (1-3): ";
    cin >> option;
    if (option == 1)
        cout << "you choose first option!" << endl;
    else if (option == 2)
        cout << "you choose second option!" << endl;
    else if (option == 3)
    {
        cout << "Go back to main menu " << endl;
        goto mainProgram;
    }
    else
    {
        cout << "Invalid option! Try again from 1-3 ";
    }
    return 0;
}