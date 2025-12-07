#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter size of array: ";
    cin >> size;
    int arr[size];
    cout << "Enter the numbers: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    int sum = 0;   
    int count = 0;  
    for (int i = 0; i < size; i++) {
        if (arr[i]>0) {
            sum += arr[i];
            count++;
        }
    }
    cout << "Sum =" << sum << endl;
    if (count>0){
        double avg=sum/count;
        cout<<"Average ="<<avg<<endl;
    }
    else{
        cout<<"No positive number to calculate average";
    }
}
