#include <iostream>
#include <fstream>
#include <string>
#include "notepad.h"

using namespace std;

// Function to create/write a file
void writeFile(string filename) {
    ofstream outFile(filename);
    
    if (!outFile.is_open()) {
        cout << "Error opening file for writing!" << endl;
        return;
    }

    cout << "Type text (type 'END' on a new line to stop):" << endl;
    string line;
    // Consume leftover newline
    cin.ignore(); 
    
    while (getline(cin, line)) {
        if (line == "END") {
            break;
        }
        outFile << line << endl;
    }
    
    outFile.close();
    cout << "File written successfully!" << endl;
}

// Function to read a file
void readFile(string filename) {
    ifstream inFile(filename);

    if (!inFile.is_open()) {
        cout << "Error: File not found or could not be opened!" << endl;
        return;
    }

    cout << "\n--- File Contents ---" << endl;
    string line;
    while (getline(inFile, line)) {
        cout << line << endl;
    }
    cout << "---------------------" << endl;

    inFile.close();
}

// Function to append text to an existing file
void appendFile(string filename) {
    // Open in append mode
    fstream appendFileStream(filename, ios::app);

    if (!appendFileStream.is_open()) {
        cout << "Error opening file for appending!" << endl;
        return;
    }

    cout << "Type text to append (type 'END' on a new line to stop):" << endl;
    string line;
    // Consume leftover newline
    cin.ignore(); 

    while (getline(cin, line)) {
        if (line == "END") {
            break;
        }
        appendFileStream << line << endl;
    }

    appendFileStream.close();
    cout << "Content appended successfully!" << endl;
}
