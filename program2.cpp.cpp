#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void show(int x[], int size, bool F2L = true);
void sort(int x[], int size, bool S2L = true);
void reset(int x[], int size, int value = 0);


void show(int x[], int size, bool F2L) {
    if (F2L) {
        for (int i = 0; i < size; i++) {
            cout << x[i];
            if (i < size - 1) cout << ", ";
    }
    } else {
        for (int i = size - 1; i >= 0; i--) {
            cout << x[i];
            if (i > 0) cout << ", ";
    }
    }
    cout << endl;
    }

void sort(int x[], int size, bool S2L) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (S2L) { 
                if (x[i] > x[j]) {
                    int temp = x[i];
                    x[i] = x[j];
                    x[j] = temp;
                }
            } else {
                if (x[i] < x[j]) {
                    int temp = x[i];
                    x[i] = x[j];
                    x[j] = temp;
    }
    }
    }
    }
    }


void reset(int x[], int size, int value) {
    if (value == 0) {
        for (int i = 0; i < size; i++) {
            x[i] = 0;
        }
    } else {
        for (int i = 0; i < size; i++) {
            x[i] = (i + 1) * value;
        }
    }
}

int main() {
    const int SIZE = 5;
    int arr[SIZE];

    srand(time(0));


    for (int i = 0; i < SIZE; i++) {
        arr[i] = rand() % 10;
    }
 cout << "showing at initialization....\n";
    cout << "showing from first to last....\n";
    show(arr, SIZE);

    cout << "showing from last to first....\n";
    show(arr, SIZE, false);

    cout << "sorting in ascending....\n";
    sort(arr, SIZE);
    cout << "showing from first to last....\n";
    show(arr, SIZE);

    cout << "sorting in descending....\n";
    sort(arr, SIZE, false);
    cout << "showing from first to last....\n";
    show(arr, SIZE);

    cout << "reset to 0...\n";
    reset(arr, SIZE);
    cout << "showing from first to last....\n";
    show(arr, SIZE);

    cout << "reset with 100....\n";
    reset(arr, SIZE, 100);
    cout << "showing from first to last....\n";
    show(arr, SIZE);

    cout << "sorting in descending....\n";
    sort(arr, SIZE, false);
    cout << "showing from first to last....\n";
    show(arr, SIZE);

    return 0;
}
