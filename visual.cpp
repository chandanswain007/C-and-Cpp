#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>

using namespace std;

// Function to swap two elements
void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

// Function to perform bubble sort
void bubbleSort(vector<int>& arr) {
    int n = arr.size();
    bool swapped;

    for (int i = 0; i < n - 1; i++) {
        swapped = false;

        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }

        // Visualization code
        system("clear"); // For Linux or macOS
        // system("cls"); // For Windows

        for (int k = 0; k < n; k++) {
            for (int x = 0; x < arr[k]; x++) {
                cout << "*"; // Visualize as asterisks
            }
            cout << endl;
        }

        if (swapped) {
            this_thread::sleep_for(chrono::milliseconds(500)); // Delay for visualization
        }
    }
}

int main() {
    // Generate random numbers
    srand(time(nullptr));
    vector<int> arr;
    int size = 20; // Size of the array

    for (int i = 0; i < size; i++) {
        arr.push_back(rand() % 30 + 1);
    }

    // Display the original array
    cout << "Original array:" << endl;
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl << endl;

    // Perform bubble sort and visualize the process
    bubbleSort(arr);

    // Display the sorted array
    cout << endl << "Sorted array:" << endl;
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}

