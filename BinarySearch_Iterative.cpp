#include <iostream>
#include <vector>
using namespace std;

/**
 * Performs binary search on a sorted array.
 *
 * @param arr   Reference to the sorted vector of integers.
 * @param value The value to search for.
 * @return      Index of the value if found, otherwise -1.
 *
 * Binary search works by repeatedly dividing the search interval in half.
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 */
int binarySearch(const vector<int>& arr, int value) {
    int beg = 0;
    int end = arr.size() - 1;

    while (beg <= end) {
        // Prevents potential overflow from (beg + end) / 2
        int mid = beg + (end - beg) / 2;

        if (arr[mid] == value) {
            return mid; // Found at index mid
        }
        else if (arr[mid] < value) {
            beg = mid + 1; // Search in the right half
        }
        else {
            end = mid - 1; // Search in the left half
        }
    }
    return -1; // Not found
}

int main() {
    int n, value;

    // Input: Size of array
    cout << "Enter the number of elements in the array: ";
    cin >> n;

    // Input: Value to search
    cout << "Enter the value to search: ";
    cin >> value;

    // Input: Sorted array elements
    cout << "Enter " << n << " elements in ascending order:\n";
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Perform binary search
    int index = binarySearch(arr, value);

    // Output result
    if (index != -1) {
        cout << "✅ Value found at index " << index << " (0-based indexing).\n";
    } else {
        cout << "❌ Value not found in the array.\n";
    }

    return 0;
}
