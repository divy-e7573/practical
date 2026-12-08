
#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> arr = {170, 45, 75, 90, 802, 24, 2, 66};

    int n = arr.size();

    int maxi = *max_element(arr.begin(), arr.end());

    vector<int> output(n);

    // Process each digit
    for(int exp = 1; maxi / exp > 0; exp *= 10) {

        int count[10] = {0};

        // Count digit frequencies
        for(int i = 0; i < n; i++) {
            int digit = (arr[i] / exp) % 10;
            count[digit]++;
        }

        // Calculate cumulative frequency
        for(int i = 1; i < 10; i++) {
            count[i] += count[i - 1];
        }

        // Build output array (right to left = stable)
        for(int i = n - 1; i >= 0; i--) {
            int digit = (arr[i] / exp) % 10;

            output[count[digit] - 1] = arr[i];
            count[digit]--;
        }

        // Copy output to original array
        for(int i = 0; i < n; i++) {
            arr[i] = output[i];
        }
    }

    for(int x : arr) {
        cout << x << " ";
    }

    return 0;
}
