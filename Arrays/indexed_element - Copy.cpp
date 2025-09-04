#include <iostream>
using namespace std;

void modifyArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (i % 2 == 0) {
            // Even index: Increment by 10
            arr[i] += 10;
        } else {
            // Odd index: Multiply by 2
            arr[i] *= 2;
        }
    }
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[] = {3, 7, 5, 9, 2, 4, 8};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    printArray(arr, size);

    modifyArray(arr, size);

    cout << "Modified array: ";
    printArray(arr, size);

    return 0;
}
 