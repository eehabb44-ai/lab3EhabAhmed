#include <iostream>
using namespace std;

void arrangeArray(int values[], int len) {
    for (int step = 1; step < len; step++) {
        int currentVal = values[step];
        int pos = step - 1;

        while (pos >= 0 && values[pos] > currentVal) {
            values[pos + 1] = values[pos];
            pos--;
        }
        values[pos + 1] = currentVal;
    }
}

void showArray(int values[], int len) {
    for (int i = 0; i < len; i++) {
        cout << values[i] << " ";
    }
    cout << endl;
}

int main() {
    int numbers[] = {29, 10, 14, 37, 13, 5};


    arrangeArray(numbers, 6);
    showArray(numbers, 6);

    return 0;
}
