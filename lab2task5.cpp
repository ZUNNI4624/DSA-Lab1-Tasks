#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int* arr = new int[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; ++i) cin >> arr[i];
    int sum = 0;
    for (int i = 0; i < n; ++i) sum += arr[i];
    double avg = (n > 0) ? (double)sum / n : 0.0;
    cout << "Sum = " << sum << endl;
    cout << "Average = " << avg << endl;
    delete[] arr;
    return 0;
}