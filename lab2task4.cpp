#include <iostream>
using namespace std;

void swapByAddress(int* x, int* y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

void swapByDoublePointer(int** ppa, int** ppb) {
    int temp = **ppa;
    **ppa = **ppb;
    **ppb = temp;
}

int main() {
    int a = 5, b = 10;
    int* pa = &a;
    int* pb = &b;
    int** ppa = &pa;
    int** ppb = &pb;

    cout << "Before swap (by address): a=" << a << ", b=" << b << endl;
    swapByAddress(&a, &b);
    cout << "After swap (by address): a=" << a << ", b=" << b << endl;

    // Reset values
    a = 5; b = 10;
    cout << "Before swap (by double pointer): a=" << a << ", b=" << b << endl;
    swapByDoublePointer(ppa, ppb);
    cout << "After swap (by double pointer): a=" << a << ", b=" << b << endl;

    return 0;
}