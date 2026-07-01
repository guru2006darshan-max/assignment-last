#include <iostream>
#include <vector>
#include <set>

int main() {
    int n;
    std::cout << "Enter the number of elements: ";
    std::cin >> n;

    // 1. Insert array elements into a set
    std::set<int> uniqueElements;
    
    std::cout << "Enter " << n << " numbers (duplicates allowed):\n";
    for (int i = 0; i < n; ++i) {
        int temp;
        std::cin >> temp;
        uniqueElements.insert(temp); // Automatically handles duplicates
    }

    // 2. Display the unique elements
    std::cout << "\nUnique elements: ";
    for (int num : uniqueElements) {
        std::cout << num << " ";
    }
    std::cout << "\n";

    // 3. Display the total unique count
    std::cout << "Total unique count: " << uniqueElements.size() << "\n";

    return 0;
}