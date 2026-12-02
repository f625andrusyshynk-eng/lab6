#include <iostream>
#include "ArraySorter.h"

using namespace std;

int main() {
    int a1 = 15;
    double b1 = 4.25;
    cout << "Set 1 (multiplyByTwo):" << endl;
    cout << "int: " << multiplyByTwo(a1) << endl;
    cout << "double: " << multiplyByTwo(b1) << endl;

    int intArr1[] = { 42, -5, 17, 0, 8 };
    ArraySorter<int> sorter1(intArr1, 5);
    cout << "Original int array 1: ";
    sorter1.print();
    sorter1.sortAscending();
    cout << "Sorted int array 1: ";
    sorter1.print();

    cout << endl;

    int a2 = -7;
    double b2 = 12.6;
    cout << "Set 2 (multiplyByTwo):" << endl;
    cout << "int: " << multiplyByTwo(a2) << endl;
    cout << "double: " << multiplyByTwo(b2) << endl;

    double doubleArr2[] = { 3.14, 1.41, 2.71, -0.5, 9.81, 0.0 };
    ArraySorter<double> sorter2(doubleArr2, 6);
    cout << "Original double array 2: ";
    sorter2.print();
    sorter2.sortAscending();
    cout << "Sorted double array 2: ";
    sorter2.print();

    return 0;
}