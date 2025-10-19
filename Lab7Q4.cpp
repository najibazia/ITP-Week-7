#include <iostream>
using namespace std;

int main() {
    const int n = 5;
    double std1_marks[n] = {60, 75, 85, 95, 49};
    double std2_marks[n] = {59, 70, 65, 45, 39};

    double mean1 = 0, mean2 = 0;

    for (int i = 0; i < n; i++) {
        mean1 += std1_marks[i];
        mean2 += std2_marks[i];
    }

    mean1 /= n;
    mean2 /= n;

    double covariance = 0;
    for (int i = 0; i < n; i++) {
        covariance += (std1_marks[i] - mean1) * (std2_marks[i] - mean2);
    }
    covariance /= (n - 1);

    cout << "Student 1 Marks: ";
    for (int i = 0; i < n; i++) cout << std1_marks[i] << " ";
    cout << "\nStudent 2 Marks: ";
    for (int i = 0; i < n; i++) cout << std2_marks[i] << " ";

    cout << "\nMean of Student 1 = " << mean1;
    cout << "\nMean of Student 2 = " << mean2;
    cout << "\nCovariance = " << covariance << endl;

    if (covariance > 0)
        cout << "→ Positive Covariance: They tend to score high/low together." << endl;
    else if (covariance < 0)
        cout << "→ Negative Covariance: When one scores high, the other scores low." << endl;
    else
        cout << "→ Zero Covariance: No relationship between their scores." << endl;

    return 0;
}
