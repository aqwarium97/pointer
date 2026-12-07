#include <iostream>

void print(const int* arr, int size);

void reverse(int* arr, int size);

int main() {
    int arr[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9 };
    int size = sizeof(arr) / sizeof(arr[0]);

    std::cout << "Before function reverse: ";
    print(arr, size);

    reverse(arr, size);

    std::cout << "After function reverse: ";
    print(arr, size);

    return 0;
}

void print(const int* arr, int size) {
    for (int i = 0; i < size; ++i) {
        std::cout << arr[i];
        if (i < size - 1) {
            std::cout << ' ';
        }
    }
    std::cout << '\n';
}

void reverse(int* arr, int size) {
    for (int i = 0; i < size / 2; ++i) {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}