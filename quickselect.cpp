
#include <iostream>
using namespace std;

int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);
    return i + 1;
}

int quickSelect(int arr[], int low, int high, int k) {
    if (low <= high) {
        int pi = partition(arr, low, high);

        if (pi == k)
            return arr[pi];

        if (pi > k)
            return quickSelect(arr, low, pi - 1, k);

        return quickSelect(arr, pi + 1, high, k);
    }

    return -1;
}

int main() {
    int n, k, arr[100], temp[100];

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        temp[i] = arr[i];
    }

    cout << "Enter value of k: ";
    cin >> k;

    if (k < 1 || k > n) {
        cout << "Invalid value of k";
        return 0;
    }

    int smallest = quickSelect(arr, 0, n - 1, k - 1);

    int largest = quickSelect(temp, 0, n - 1, n - k);

    cout << k << "th smallest element: " << smallest << endl;
    cout << k << "th largest element: " << largest << endl;

    return 0;
}
