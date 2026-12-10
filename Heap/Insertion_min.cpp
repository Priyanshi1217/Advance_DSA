
#include <bits/stdc++.h>
using namespace std;

int insertHeap(int arr[], int n, int x) {
    arr[n] = x;
    int i = n;
    n++;

    while (i > 0) {
        int parent = (i - 1) / 2;

        if (arr[i] < arr[parent]) {
            swap(arr[i], arr[parent]);
            i = parent;
        }
        else {
            break;
        }
    }

    return n;
}

int main() {
    int arr[100];
    int n = 0;

    n = insertHeap(arr, n, 50);
    n = insertHeap(arr, n, 30);
    n = insertHeap(arr, n, 40);
    n = insertHeap(arr, n, 10);
    n = insertHeap(arr, n, 20);
    n = insertHeap(arr, n, 60);

    cout << "Min Heap: ";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
