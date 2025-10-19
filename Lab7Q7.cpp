#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int EMPLOYEES = 4;   
    const int PRODUCTS = 6;    

    double sales[PRODUCTS][EMPLOYEES]; 

    cout << "Enter total amount sold by each employee for each product:\n";
    cout << "(Enter amounts in the order)\n\n";

    for (int i = 0; i < PRODUCTS; i++) {
        cout << "Product " << i + 1 << ":\n";
        for (int j = 0; j < EMPLOYEES; j++) {
            cout << "  Employee " << j + 1 << ": ";
            cin >> sales[i][j];
        }
        cout << endl;
    }


    double totalByProduct[PRODUCTS] = {0};
    double totalByEmployee[EMPLOYEES] = {0};
    double grandTotal = 0;

    for (int i = 0; i < PRODUCTS; i++) {
        for (int j = 0; j < EMPLOYEES; j++) {
            totalByProduct[i] += sales[i][j];
            totalByEmployee[j] += sales[i][j];
            grandTotal += sales[i][j];
        }
    }

    cout << fixed << setprecision(2);
    cout << "\n================================================================================\n";
    cout << setw(10) << "Product";
    for (int j = 0; j < EMPLOYEES; j++)
        cout << setw(12) << "Emp " + to_string(j + 1);
    cout << setw(15) << "Total(Product)";
    cout << "\n================================================================================\n";

    for (int i = 0; i < PRODUCTS; i++) {
        cout << setw(10) << "P" + to_string(i + 1);
        for (int j = 0; j < EMPLOYEES; j++)
            cout << setw(12) << sales[i][j];
        cout << setw(15) << totalByProduct[i] << endl;
    }

    cout << "----------------------------------------------------------------------------------\n";
    cout << setw(10) << "Total(Emp)";
    for (int j = 0; j < EMPLOYEES; j++)
        cout << setw(12) << totalByEmployee[j];
    cout << setw(15) << grandTotal;
    cout << "\n================================================================================\n";

    return 0;
}

