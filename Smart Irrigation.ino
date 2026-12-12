#include<iostream>
#include<string>
using namespace std;

const double PASS_MARK = 50.0;
const double MAX_MARK = 100.0;

double calculateStudentAverage(int numSubjects) {
    double mark = 0.0;
    double total = 0.0;

    for (int i = 1; i <= numSubjects; i++) {
        cout << "Enter mark for subject " << i << " (0 - 100): ";
        cin >> mark;

        while (mark < 0 || mark > MAX_MARK) {
            cout << "Invalid mark! Please enter a value between 0 and 100: ";
            cin >> mark;
        }

        total = total + mark;
    }

    double average = total / numSubjects;
    return average;
}





void printGradeAndStatus(string studentName, double average) {
    char grade;
    bool isPassed = (average >= PASS_MARK);
    double pointsLost = MAX_MARK - average;

    if (average >= 85 && average <= 100) {
        grade = 'A';
    }
    else if (average >= 75 && average < 85) {
        grade = 'B';
    }
    else if (average >= 65 && average < 75) {
        grade = 'C';
    }
    else if (average >= 50 && average < 65) {
        grade = 'D';
    }
    else {
        grade = 'F';
    }

    cout << "\n--- Student Result ---" << endl;
    cout << "Student Name: " << studentName << endl;
    cout << "Average Score: " << average << "%" << endl;
    cout << "Points below full mark: " << pointsLost << endl;
    cout << "Final Grade: " << grade << endl;

    if (isPassed) {
        cout << "Status: PASSED!" << endl;
        if (average >= 90) {
            cout << "Note: Excellent performance (Honor List)!" << endl;
        }
        else {
            cout << "Note: Good job, keep improving." << endl;
        }
    }
    else {
        cout << "Status: FAILED! You need " << (PASS_MARK - average) << " more marks to pass." << endl;
    }
}








void processMultipleStudents() {
    int numStudents, numSubjects;
    cout << "\nHow many students do you want to calculate? ";
    cin >> numStudents;

    while (numStudents <= 0) {
        cout << "Invalid number! Enter at least 1 student: ";
        cin >> numStudents;
    }

    cout << "How many subjects per student? ";
    cin >> numSubjects;

    while (numSubjects <= 0) {
        cout << "Invalid number! Enter at least 1 subject: ";
        cin >> numSubjects;
    }

    for (int s = 1; s <= numStudents; s++) {
        string name;
        cout << "\nEnter first name for student #" << s << ": ";
        cin >> name;

        double avg = calculateStudentAverage(numSubjects);
        printGradeAndStatus(name, avg);
    }
}








int main() {
    int choice;

    cout << "==========================================" << endl;
    cout << "   Welcome to Student Grade Calculator    " << endl;
    cout << "==========================================" << endl;

    do {
        cout << "\n--- Main Menu ---" << endl;
        cout << "1. Calculate Single Student Grade" << endl;
        cout << "2. Calculate Multiple Students Grades" << endl;
        cout << "3. View Grading Scale" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice (1-4): ";
        cin >> choice;

        switch (choice) {
        case 1: {
            string name;
            int subjects;
            cout << "\nEnter student first name: ";
            cin >> name;
            cout << "Enter number of subjects: ";
            cin >> subjects;

            while (subjects <= 0) {
                cout << "Invalid number! Enter at least 1 subject: ";
                cin >> subjects;
            }

            double avg = calculateStudentAverage(subjects);
            printGradeAndStatus(name, avg);
            break;
        }
        case 2:
            processMultipleStudents();
            break;

        case 3:
            cout << "\n--- Grading Scale ---" << endl;
            cout << "A: 85 - 100" << endl;
            cout << "B: 75 - 84" << endl;
            cout << "C: 65 - 74" << endl;
            cout << "D: 50 - 64" << endl;
            cout << "F: Below " << PASS_MARK << " (Fail)" << endl;
            break;

        case 4:
            cout << "\nThank you for using Student Grade Calculator. Goodbye!" << endl;
            break;

        default:
            cout << "\nInvalid choice! Please select a number between 1 and 4." << endl;
            break;
        }

    } while (choice != 4);

    return 0;
}























