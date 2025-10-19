#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int STUDENTS = 5;
    const int COURSES = 5;
    const int TOTAL_MARKS_PER_COURSE = 100;
    const int TOTAL_MARKS = TOTAL_MARKS_PER_COURSE * COURSES;

    double marks[STUDENTS][9] = {0};
    for (int i = 0; i < STUDENTS; i++) {
        cout << "Enter Student ID for student #" << (i + 1) << ": ";
        cin >> marks[i][0];

        cout << "Enter marks for 5 courses for student #" << (i + 1) << ": ";
        for (int j = 1; j <= COURSES; j++) {
            cin >> marks[i][j];
        }
    }

    for (int i = 0; i < STUDENTS; i++) {
        marks[i][6] = TOTAL_MARKS;
        double obtained = 0;

        for (int j = 1; j <= COURSES; j++) {
            obtained += marks[i][j];
        }

        marks[i][7] = obtained;
        marks[i][8] = (obtained / TOTAL_MARKS) * 100; 
    }

    cout << "\n"
         << setw(8) << "Std-ID"
         << setw(10) << "C1-Marks"
         << setw(10) << "C2-Marks"
         << setw(10) << "C3-Marks"
         << setw(10) << "C4-Marks"
         << setw(10) << "C5-Marks"
         << setw(12) << "Total-Marks"
         << setw(12) << "Obt-Marks"
         << setw(12) << "Percentage" << endl;

    for (int i = 0; i < STUDENTS; i++) {
        cout << setw(8) << fixed << setprecision(0) << marks[i][0];
        for (int j = 1; j <= 8; j++) {
            if (j == 8) {
                cout << setw(12) << fixed << setprecision(2) << marks[i][j];
            } else {
                cout << setw(10) << marks[i][j];
            }
        }
        cout << endl;
    }
    return 0;
}