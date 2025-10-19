#include <iostream>
#include <cstdlib>   
#include <ctime>     
using namespace std;

int main() {
    int numbers[10];


    srand(time(0));

    for (int i = 0; i < 10; i++) {
        numbers[i] = rand() % 10;
    }

    
    cout << "Generated digits: ";
    for (int i = 0; i < 10; i++)
        cout << numbers[i];
    cout << endl;

    
    cout << "Random Phone Number: ";
    cout << "(" << numbers[0] << numbers[1] << numbers[2] << ") "
         << numbers[3] << numbers[4] << numbers[5] << "-"
         << numbers[6] << numbers[7] << numbers[8] << numbers[9] << endl;

    return 0;
}