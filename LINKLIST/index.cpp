#include <iostream>
using namespace std;

int partition(int arr[], int s, int e) {
    int pivot = arr[s];

    // Count elements smaller than pivot
    int count = 0;
    for (int i = s + 1; i <= e; i++) {
        if (arr[i] < pivot) {
            count++;
        }
    }

    // Place pivot at its correct position
    int p = s + count;
    swap(arr[p], arr[s]);

    int i = s;
    int j = e;

    // Arrange elements around pivot
    while (i < p && j > p) {

        while (arr[i] < pivot) {
            i++;
        }

        while (arr[j] > pivot) {
            j--;
        }

        if (i < p && j > p) {
            swap(arr[i], arr[j]);
            i++;
            j--;
        }
    }

    return p;
}

void quickSort(int arr[], int s, int e) {
    if (s >= e) {
        return;
    }

    int p = partition(arr, s, e);

    quickSort(arr, s, p - 1);
    quickSort(arr, p + 1, e);
}

int main() {
    int arr[] = {2, 4, 1, 6, 9, 8};
    int n = sizeof(arr) / sizeof(arr[0]);

    quickSort(arr, 0, n - 1);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}