#include <iostream>
using namespace std;

int main() {
   string StudentsName[5] = {"Ali", "Zuhair", "Faisal", "Maaz", "Anis"};

    for (int i = 1; i < 5; i++) {
        string key = StudentsName[i];
        int j = i - 1;

        while (j >= 0 && StudentsName[j] > key) {
            StudentsName[j + 1] = StudentsName[j];
            j--;
        }
       StudentsName[j + 1] = key;
    }

    cout << "Sorted using Insertion Sort: ";
    for (int i = 0; i < 5; i++) {
        cout << StudentsName[i] << " ";
    }
    cout<<endl;
    cout << endl;
   string StudentsName2[5] = {"Ali", "Zuhair", "Faisal", "Maaz", "Anis"};

    for (int i = 0; i < 4; i++) {
        int minIndex = i;
        for (int j = i + 1; j < 5; j++) {
            if (StudentsName2[j] < StudentsName2[minIndex]) {
                minIndex = j;
            }
        }
        string temp = StudentsName2[i];
        StudentsName2[i] = StudentsName2[minIndex];
        StudentsName2[minIndex] = temp;
    }
    cout << "Sorted using Selection Sort: ";
    for (int i = 0; i < 5; i++) {
        cout << StudentsName2[i] << " ";
    }
  cout<<endl;

}