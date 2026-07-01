#include <iostream>
#include <vector>
#include <map>

int main() {
    int n;
    std::cout << "Enter the number of elements: ";
    std::cin >> n;

    std::cout << "Enter " << n << " elements separated by spaces:\n";
    
    // A map to store the element as the key and its frequency as the value
    std::map<int, int> frequencyMap;

    for (int i = 0; i < n; ++i) {
        int element;
        std::cin >> element;
        
        // If the element doesn't exist, C++ maps automatically initialize the value to 0, 
        // then increment it. If it exists, it simply increments.
        frequencyMap[element]++;
    }

    // Display each element with its frequency
    std::cout << "\nOutput:\n";
    for (const auto& pair : frequencyMap) {
        std::cout << pair.first << " -> " << pair.second << "\n";
    }

    return 0;
}