#include <iostream>

using namespace std;

void bubbleSort(int* numbers, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (numbers[j] > numbers[j + 1]) {
                int a = numbers[j + 1];
                numbers[j + 1] = numbers[j];
                numbers[j] = a;
            }
        }
    }
}

int main() {
    int numbers[] = { 5, 1, 8, 4, 6, 9 };
    int size = sizeof(numbers) / sizeof(numbers[0]);

    bubbleSort(numbers, size);

    for (int i = 0; i < size; i++)
        cout << numbers[i] << "\t";

    return 0;
}