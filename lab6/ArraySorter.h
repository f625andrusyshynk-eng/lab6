#ifndef ARRAYSORTER_H
#define ARRAYSORTER_H

#include <iostream>

using namespace std;

template <class T>
T multiplyByTwo(T value) {
    return value * 2;
}

template <class T>
class ArraySorter {
private:
    T* arr;
    int size;

public:
    ArraySorter(T* inputArr, int s);
    ~ArraySorter();
    void sortAscending();
    void print() const;
};

template <class T>
ArraySorter<T>::ArraySorter(T* inputArr, int s) {
    size = s;
    arr = new T[size];
    for (int i = 0; i < size; i++) {
        arr[i] = inputArr[i];
    }
}

template <class T>
ArraySorter<T>::~ArraySorter() {
    delete[] arr;
}

template <class T>
void ArraySorter<T>::sortAscending() {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                T temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

template <class T>
void ArraySorter<T>::print() const {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

#endif