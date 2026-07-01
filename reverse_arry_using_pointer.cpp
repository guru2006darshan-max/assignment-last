#include <iostream>

int main() {
    int n;
    std::cout << "Enter the size of the array: ";
    std::cin >> n;

    // Allocate the array dynamically based on user input
    int* arr = new int[n];

    std::cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; ++i) {
        std::cin >> *(arr + i); // Reading elements using pointer arithmetic
    }

    // Set up the two pointers for the swap operation
    int* left = arr;          // Points to the start of the array
    int* right = arr + n - 1; // Points to the last element of the array

    // Reverse the array in-place using pointer arithmetic
    while (left < right) {
        // Swap the elements pointed to by left and right
        int temp = *left;
        *left = *right;
        *right = temp;

        // Move the pointers toward the center
        left++;
        right--;
    }

    // Display the reversed array
    std::cout << "\nReversed Array:\n";
    for (int i = 0; i < n; ++i) {
        std::cout << *(arr + i) << " ";
    }
    std::cout << std::endl;

    // Free dynamically allocated memory
    delete[] arr;

    return 0;
}