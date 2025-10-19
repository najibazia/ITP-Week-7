#include <iostream>
using namespace std;

int main() {
    int arr[3][3] = { {1, 6, 0},{0, 0, 0},{4, 0, 5} };
    
    int rows = 3, cols = 3;
    int TotalZeroCount = 0;
    
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            if(arr[i][j] == 0) {
                TotalZeroCount++;
            }
        }
    }
   
    int TotalElements = rows * cols;
    
    if(TotalZeroCount >= TotalElements / 2) {
        cout << "The Matrix is Sparse" << endl;
    } else {
        cout << "The Matrix is not Sparse" << endl;
    }
    
    return 0;
}