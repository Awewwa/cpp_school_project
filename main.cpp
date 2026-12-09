#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

// functions
void showMenu();
void sysInfo();
void ramCalc();
void performaceSim();


int main()
{
    int choice;

    // starting random num generator
    srand(time(0));


    cout << "================================\n";
    cout << "          WELCOME          \n";
    cout << "   mini system monitor    \n";
    cout << "================================\n";

    do
    {
        showMenu();

        cout << "\nSelect an option: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                sysInfo();
                break;
            case 2:
                ramCalc();
                break;
            case 3:
                performaceSim();
                break;
            case 4:
                cout << "exiting...";
                break;
            case 9:
                break;
            default:
                cout << "\nInvalid option, try again\n";
                break;
        }
    } while (choice != 4);

    return 0;
}
    // main menu
    void showMenu()
    {
        cout << "\n========== MAIN MENU ==========\n";
        cout << "[1] System information\n";
        cout << "[2] RAM calculator\n";
        cout << "[3] Performance simulator\n";
        cout << "[4] Exit\n";
        cout << "[9] In case you want to see this message again\n";
        //add more features later on
    }

   void sysInfo()
    {
        string pcName;
        string gCard;
        string amountStorage;

        cout << "Please fill out the next questions" << endl;

        cout << "Enter device name: ";
        cin >> pcName;
        cout << "Enter graphics card name: ";
        cin >> gCard;
        cout << "Enter total amount of storage: ";
        cin >> amountStorage;

        cout << "\n--- SYSTEM INFORMATION ---\n";
        cout <<"\nDevice name: " << pcName << endl;
        cout <<"\nGraphics card: " << gCard << endl;
        cout <<"\nTotal amount of storage: " << amountStorage << endl;

    }

    void ramCalc()
    {
        double totalRam;
        double usedRam;

        cout << "\n---RAM MEMORY CALCULATOR---\n";

        cout << "Total RAM (GB): ";
        cin >> totalRam;
        cout << "Used RAM (GB): ";
        cin >> usedRam;

        if (totalRam <= 0 || usedRam < 0 || usedRam > totalRam)
        {
            cout << "Invalid memory values.\n";
            return;
        }


        double percent = (usedRam / totalRam) * 100;;
        double freeRam = totalRam - usedRam;

        cout << "\nAvailable RAM: " << freeRam << "GB\n";
        cout << "RAM used: " << percent << "%\n";


        if (percent >= 90)
        {
            cout << "Warning! Your PC is almost out of RAM!";
        }

        }

     void performaceSim()
     {
        int cpuUsage = rand() % 101;

        cout << "---\nPERFORAMNCE SIMULATOR---\n";

        cout << "simulated CPU usage: "
             << cpuUsage << "%\n";

        if (cpuUsage >= 90)
        {
            cout << "WARNING! High CPU usage!\n";
        }
        else if (cpuUsage >= 50)
        {
            cout << "ATTENTION! CPU usage above half.\n";
        } else
        {
            cout << "CPU usage is normal\n";
        }

     }
