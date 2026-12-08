
#include<iostream>
using namespace std;

int sumOfArray(int arr[], int size) {

    if(size == 0) {
        return 0;
    }
    if(size == 1) {
        return arr[0];
    }

    int remainingPart = sumOfArray(arr + 1, size - 1);
    return arr[0] + remainingPart;
}

int main() {
    int arr[5] = {1, 4, 6, 7, 8};

    cout << sumOfArray(arr, 5);
}
