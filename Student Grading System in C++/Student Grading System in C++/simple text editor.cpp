#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void displayMenu() {
    cout << "===== Simple Text Editor =====" << endl;
    cout << "1. Create a new file" << endl;
    cout << "2. Open a file" << endl;
    cout << "3. Save current file" << endl;
    cout << "4. Exit" << endl;
    cout << "==============================" << endl;
    cout << "Enter your choice: ";
}

void createNewFile() {
    string filename;
    cout << "Enter filename to create: ";
    cin >> filename;

    ofstream outFile(filename.c_str());
    if (!outFile) {
        cerr << "Error: Unable to create file " << filename << endl;
    } else {
        cout << "File " << filename << " created successfully." << endl;
        outFile.close();
    }
}

void openFile() {
    string filename;
    cout << "Enter filename to open: ";
    cin >> filename;

    ifstream inFile(filename.c_str());
    if (!inFile) {
        cerr << "Error: Unable to open file " << filename << endl;
    } else {
        cout << "===== Contents of " << filename << " =====" << endl;
        char ch;
        while (inFile.get(ch)) {
            cout << ch;
        }
        cout << endl;
        cout << "=====================================" << endl;
        inFile.close();
    }
}

void saveFile(const string& content) {
    string filename;
    cout << "Enter filename to save: ";
    cin >> filename;

    ofstream outFile(filename.c_str());
    if (!outFile) {
        cerr << "Error: Unable to save to file " << filename << endl;
    } else {
        outFile << content;
        outFile.close();
        cout << "File " << filename << " saved successfully." << endl;
    }
}

int main() {
    int choice;
    string content;
    bool running = true;

    while (running) {
        displayMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                createNewFile();
                break;
            case 2:
                openFile();
                break;
            case 3:
                saveFile(content);
                break;
            case 4:
                cout << "Exiting... Thank you!" << endl;
                running = false;
                break;
            default:
                cerr << "Invalid choice. Please enter a number from 1 to 4." << endl;
        }
    }

    return 0;
}
