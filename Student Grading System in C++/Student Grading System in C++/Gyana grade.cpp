#include <iostream>
#include <string>

using namespace std;

// Function prototypes
float calculateAverage(int grades[], int size);
char getLetterGrade(float average);

// Function to calculate average grade
float calculateAverage(int grades[], int size) {
    int total = 0;
    for (int i = 0; i < size; ++i) {
        total += grades[i];
    }
    return (static_cast<float>(total) / size);
}

// Function to convert average to letter grade
char getLetterGrade(float average) {
    if (average >= 90) return 'A';
    else if (average >= 80) return 'B';
    else if (average >= 70) return 'C';
    else if (average >= 60) return 'D';
    else return 'E';
}

// Main function
void mainLoop() {
    cout << "----------------------" << endl;
    cout << "Grade Calculator" << endl;
    cout << "----------------------" << endl;

    int numGrades;
    cout << "Enter number of subjects: ";
    cin >> numGrades;

    int grades[numGrades];
    for (int i = 0; i < numGrades; i++) {
        cout << "Enter the mark for subject " << i + 1 << ": ";
        cin >> grades[i];
    }

    float average = calculateAverage(grades, numGrades);
    char letterGrade = getLetterGrade(average);

    cout << "Average percentage: " << average << "%" << endl;
    cout << "Grade: " << letterGrade << endl;

    cout << "----------------------" << endl;
    cout << "Press enter to continue..." << endl;
    cin.ignore();
    cin.get();
    mainLoop();
}

int main() {
    mainLoop();
    return 0;
}
