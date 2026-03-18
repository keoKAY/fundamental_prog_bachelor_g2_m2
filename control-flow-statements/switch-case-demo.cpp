#include <iostream>
using namespace std;

int main()
{
    system("clear");
    int option;
    while (true)
    {
        cout << "--------[ISTAD RESTAURANT]------" << endl;
        cout << "1. Fried Rice " << endl;
        cout << "2. Chicken Rice " << endl;
        cout << "3. Water " << endl;
        cout << "4. Exit " << endl;
        cout << "-> Choose your option: ";
        cin >> option;
        switch (option)
        {
        case 1:
            cout << "\nYou chose: Fried Rice " << endl;
            cout << "Price is : 3$" << endl;
            break;
        case 2:
            cout << "\nYou chose: Chicken Rice " << endl;
            cout << "Price is : 4$" << endl;
            break;
        case 3:
            cout << "\nYou chose: 1.5L water " << endl;
            cout << "Price is : 0.5$" << endl;
            break;
        case 4:
            cout << "Exit from the program" << endl;
            break;
        default:
            cout << "Invalid option!! Try again from 1-4 "
                 << endl;
            break;
        }
        if (option == 4)
            break;
    }

    return 0;
}