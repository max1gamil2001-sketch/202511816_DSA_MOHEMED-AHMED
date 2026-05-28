#include <iostream>
#include <fstream>
#include <string>
#include "notepad.h"

using namespace std;

int main() {
    int choice;
    string filename;

    // do-while loop to display the menu at least once
    do {
        cout << "\n===== SIMPLE NOTEPAD =====" << endl;
        cout << "1. Write File" << endl;
        cout << "2. Read File" << endl;
        cout << "3. Append File" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter filename to create/write (e.g., text.txt): ";
                cin >> filename;
                writeFile(filename);
                break;
            case 2:
                cout << "Enter filename to read (e.g., text.txt): ";
                cin >> filename;
                readFile(filename);
                break;
            case 3:
                cout << "Enter filename to append (e.g., text.txt): ";
                cin >> filename;
                appendFile(filename);
                break;
            case 4:
                cout << "Exiting program. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice! Please enter a number between 1 and 4." << endl;
        }
    } while (choice != 4);

    return 0;
}
