#include <iostream>
#include <vector>
using namespace std;

// Merges two sorted subarrays of arr[]
// First subarray is arr[left..mid]
// Second subarray is arr[mid+1..right]
void merge(vector<int>& arr, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<int> L(n1), R(n2);

    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
}

// Recursively sorts the array using merge sort algorithm
void mergeSort(vector<int>& arr, int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}

// Sorts the array using merge sort and finds the median
// If the number of elements is even, returns the average of the two middle elements
// If odd, returns the middle element
// This function modifies the input vector by sorting it
// Returns the median as a double
double sortAndFindMedian(vector<int>& numbers) {
    mergeSort(numbers, 0, numbers.size() - 1);
    int n = numbers.size();

    // Debug: print sorted array
    cout << "Sorted array: ";
    for (int i = 0; i < n; ++i) cout << numbers[i] << " ";
    cout << endl;

    if (n % 2 == 0)
        return (numbers[n / 2 - 1] + numbers[n / 2]) / 2.0;
    else
        return numbers[n / 2];
}

int main() {
    // Take input from user for number of elements
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    // Read n numbers from user
    vector<int> numbers(n);
    cout << "Enter " << n << " numbers separated by spaces (e.g., 1 2 3 4): ";
    for (int i = 0; i < n; i++)
        cin >> numbers[i];

    // Sort the numbers and find the median
    double median = sortAndFindMedian(numbers);
    // Output the median
    cout << "Median: " << median << endl;

    return 0;
}
