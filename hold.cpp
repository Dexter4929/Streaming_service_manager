// Filename: assign4.cpp
// Name: Dexter Martin
// Class: CSCI 220 Programming II
// Problem Description: Driver application using an array of StreamingService objects

#include <iostream>
#include <string>
#include "StreamingService.h"

using namespace std;

// ========================== Constants ============================
const int NUM_SERVICES = 10;

// =================== Function Prototypes =========================
void displayMenu();
int getCommand();
void action(int command, StreamingService services[]);

// ========================== Main =================================
int main()
{
    StreamingService services[NUM_SERVICES];
    int command = 0;

    do
    {
        displayMenu();
        command = getCommand();
        action(command, services);

    } while (command != 7);

    return 0;
}

// =================== Function Definitions ========================

void displayMenu()
{
    cout << "\n==================== Menu ====================" << endl;
    cout << "1. Log On/Off" << endl;
    cout << "2. Next Show" << endl;
    cout << "3. Previous Show" << endl;
    cout << "4. Play Show" << endl;
    cout << "5. Add Show" << endl;
    cout << "6. Display" << endl;
    cout << "7. Exit" << endl;
    cout << "================================================" << endl;
    cout << "Enter command (1-7): ";
}

int getCommand()
{
    int command = 0;
    cin >> command;
    return command;
}

void action(int command, StreamingService services[])
{
    int serviceNum = 0;

    switch (command)
    {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        {
            cout << "Enter streaming service number (1-10): ";
            cin >> serviceNum;

            int idx = serviceNum - 1;

            if (idx >= 0 && idx < NUM_SERVICES)
            {
                if (command == 1)
                {
                    services[idx].turnOnOff();
                }
                else if (!services[idx].isTurnedOn())
                {
                    cout << "Streaming service " << serviceNum << " is OFF. Log on first." << endl;
                }
                else
                {
                    switch (command)
                    {
                        case 2:
                            services[idx].nextShow();
                            break;
                        case 3:
                            services[idx].previousShow();
                            break;
                        case 4:
                            services[idx].playShow();
                            break;
                        case 5:
                        {
                                string title;
                                int eps = 0;

                                cout << "Enter show title: ";
                                cin >> title;

                                cout << "Enter number of episodes: ";
                                cin >> eps;

                                services[idx].addShow(title, eps);
                                break;
                        }
                    }
                }
            }
            else
            {
                cout << "Invalid streaming service number." << endl;
            }
            break;
        }

        case 6:
        {
            cout << "Enter streaming service number (1-10 for specific, 0 for all): ";
            cin >> serviceNum;

            if (serviceNum == 0)
            {
                for (int i = 0; i < NUM_SERVICES; i++)
                {
                    cout << "\n--- Streaming Service #" << (i + 1) << " ---" << endl;
                    services[i].displayStrService();
                }
            }
            else if (serviceNum >= 1 && serviceNum <= NUM_SERVICES)
            {
                cout << "\n--- Streaming Service #" << serviceNum << " ---" << endl;
                services[serviceNum - 1].displayStrService();
            }
            else
            {
                cout << "Invalid streaming service number." << endl;
            }
            break;
        }

        case 7:
            cout << "\nProgram is terminated.\n" << endl;
            break;

        default:
            cout << "Invalid command. Please select a number between 1 and 7." << endl;
            break;
    }
}
