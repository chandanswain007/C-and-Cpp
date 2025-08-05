#include <iostream>
#include <string>

using namespace std;

void displayMenu() {
    cout << "===== Simple Text Editor =====" << endl;
    cout << "1. Create a new document" << endl;
    cout << "2. View current document" << endl;
    cout << "3. Edit current document" << endl;
    cout << "4. Exit" << endl;
    cout << "==============================" << endl;
    cout << "Enter your choice: ";
}

void createNewDocument(string& content) {
    content.clear();
    cout << "Enter content for the new document (type 'END' on a new line to finish):" << endl;
    string line;
    while (getline(cin, line)) {
        if (line == "END") {
            break;
        }
        content += line + "\n";
    }
    cout << "New document created." << endl;
}

void viewDocument(const string& content) {
    cout << "===== Current Document =====" << endl;
    if (content.empty()) {
        cout << "(Document is empty)" << endl;
    } else {
        cout << content;
    }
    cout << "=============================" << endl;
}

void editDocument(string& content) {
    cout << "Enter new content for the document (type 'END' on a new line to finish):" << endl;
    content.clear();
    string line;
    while (getline(cin, line)) {
        if (line == "END") {
            break;
        }
        content += line + "\n";
    }
    cout << "Document updated." << endl;
}

int main() {
    int choice;
    string content;
    bool running = true;

    while (running) {
        displayMenu();
        cin >> choice;
        cin.ignore();  // Ignore newline character left in buffer

        switch (choice) {
            case 1:
                createNewDocument(content);
                break;
            case 2:
                viewDocument(content);
                break;
            case 3:
                editDocument(content);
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

