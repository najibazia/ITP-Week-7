#include <iostream>
using namespace std;

int main() {

    int plotNo[8] = {1, 2, 3, 4, 5, 6, 7, 8};
    double length[8] = {150.6, 354, 172.23, 73.33, 415.15, 415.15, 415.15, 415.15};
    double width[8]  = {126.9, 451.51, 75.65, 707.17, 116.17, 116.17, 116.17, 116.17};

    double area[8];
    double largest = 0;
    int largestPlot = 0;

    cout << "Plot No.\tLength\tWidth\t\tArea\n";
    cout << "-------------------------------------------\n";

    for (int i = 0; i < 8; i++) {
        area[i] = length[i] * width[i];
        cout << plotNo[i] << "\t\t" << length[i] << "\t" << width[i] << "\t\t" << area[i] << endl;

        if (area[i] > largest) {
            largest = area[i];
            largestPlot = plotNo[i];
        }
    }

    cout << "\nThe largest plot is Plot No. " << largestPlot 
         << " with an area of " << largest << " square units.\n";

}