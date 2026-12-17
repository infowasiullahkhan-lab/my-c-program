#include <iostream>
using namespace std;

int binarySearch(int arr[], int low, int high, int x) {
    
    if (high < low) {
        return -1; // Element is not present in the array
    }

    int mid = low + (high - low) / 2; // Find the middle index

    // Check if the element is present at mid
    if (arr[mid] == x) {
        return mid; // Element found
    }

    // If the element is smaller than mid, search in the left half
    if (arr[mid] > x) {
        return binarySearch(arr, low, mid - 1, x);
    }

    // If the element is larger than mid, search in the right half
    return binarySearch(arr, mid + 1, high, x);
}

// Example usage
int main() {
    int arr[] = {2, 3, 4, 10, 40};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x = 10;
    int result = binarySearch(arr, 0, n - 1, x);

    if (result != -1) {
        cout << "Element is present at index " << result << endl;
    } else {
        cout << "Element is not present in array" << endl;
    }

    return 0;
}

