#include "program6.h"

/*********************************************************************
void displayMenu(string szMenuName, string szChoicesArr[], int iChoices)
Purpose:
    Function to display the menu choices of a provided menu
Parameters:
    I   string szMenuName       Title of the displayed menu
    I   string szChoicesArr     Menu choices to be displayed
    I   int iChoices            Number of menu choices    
Return Value:
    -
Notes:
    Menu options are displayed starting at 1
    The last menu option should always be displayed as -1
*********************************************************************/
void displayMenu(string szMenuName, string szChoicesArr[], int iChoices)
{
    cout << szMenuName << endl;
    int i;
    cout << szBreakMessage;
    for(i = 0; i < iChoices - 1; i = i + 1)
    {
        cout << i+1 << ". " << szChoicesArr[i] << endl;
    }

    cout << "-1. " << szChoicesArr[i] << endl;
    cout << szBreakMessage << endl;
}

/*********************************************************************
File name: program6_driver.cpp
Author: <Insert Name>
Date: <Insert Date>

Purpose:
    Program driver for program 6.
Command Parameters:
    -
Input:
    Various menu options
Results:
    -
Notes:
    This does not validate any input
*********************************************************************/
int main() 
{ 
	TrainQueue trainQueue;
	MaintenanceStack maintStack;

    string szMenuName = "\nRailway Station Management System";
    string szMenuChoicesArr[9] = 
    {
        "Add a new train departure",
        "View the next train",
        "Process the next train",
        "Clear train departures",
        "File a new maintenance request",
        "View the latest maintenance request",
        "Resolve the latest maintenance request",
        "Clear maintenance requests",
        "Exit"
    };

	int choice = 0;

	while (choice != -1)
	{
        displayMenu(szMenuName, szMenuChoicesArr, 9);
        cout << "Select an option: ";
        cin >> choice;
        cin.ignore();

		if (choice == 1)
        {
            int trainNum, passengers;
            string dest, time;

			cout << "Enter train number: ";
            cin >> trainNum;
            cin.ignore();

			cout << "Enter destination: ";
            getline(cin, dest);
			cout << "Enter departure time: ";
            getline(cin, time);
			cout << "Enter passenger count: ";
            cin >> passengers;

			trainQueue.enqueueTrain(trainNum, dest, time, passengers);
            cout << "Train added to queue.\n";
        }

		else if (choice == 2)
        {
			cout << "Peeking the next train:";
            trainQueue.peekTrain();
            cout << endl;
        }

		else if (choice == 3)
        {
            cout << "Processing the next train:\n";

            if (trainQueue.isEmpty())
            {
                cout << "Train queue is empty.\n\n";
            }
			else
            {
                cout << trainQueue.dequeueTrain() << "\n";
            }
		}

		else if (choice == 4)
        {
			while (!trainQueue.isEmpty())
                trainQueue.dequeueTrain();

			cout << "Emptying train queue.\n";
        }

		else if (choice == 5)
        {
			int reqNum;
            string issue, reporter;

            cout << "Enter maintenance request number: ";
            cin >> reqNum;
            cin.ignore();

			cout << "Enter maintenance issue: ";
            getline(cin, issue);
			
            cout << "Enter staff reporter name: ";
            getline(cin, reporter);

			maintStack.pushRequest(reqNum, issue, reporter);
            cout << "Maintenance request added to stack.\n";
        }

		else if (choice == 6)
        {
            cout << "Peeking the latest maintenance request:";
            maintStack.peekRequest();
            cout << endl;
        }

		else if (choice == 7)
        {
            cout << "Resolving the latest maintenance request:\n";

            if (maintStack.isEmpty())
            {
                cout << "Maintenance stack is empty.\n\n";
            }
            else
            {
                cout << maintStack.popRequest() << "\n";
            }
        }

		else if (choice == 8)
        {
            while (!maintStack.isEmpty())
                maintStack.popRequest();

            cout << "All maintenance requests cleared.\n\n";
        }

		else if (choice == -1)
        {
            cout << "Exiting program.\n";
        }

		else
        {
            cout << "Invalid option.\n\n";
        }
		
	}
	return 0;
}
