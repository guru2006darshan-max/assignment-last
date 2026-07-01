#include <iostream>
#include <string>
#include <cctype> // For isalpha, isdigit, isspace, tolower

int main() {
    std::string sentence;
    
    // Prompt the user for input
    std::cout << "Enter a sentence: ";
    std::getline(std::cin, sentence);
    
    // Initialize counters
    int vowels = 0;
    int consonants = 0;
    int digits = 0;
    int spaces = 0;
    
    // Analyze the string character by character
    for (char ch : sentence) {
        if (std::isalpha(ch)) {
            // Convert to lowercase to minimize condition checks
            char lowerCh = std::tolower(ch);
            if (lowerCh == 'a' || lowerCh == 'e' || lowerCh == 'i' || lowerCh == 'o' || lowerCh == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        } else if (std::isdigit(ch)) {
            digits++;
        } else if (std::isspace(ch)) {
            spaces++;
        }
    }
    
    // Display the results
    std::cout << "\n--- String Analysis Results ---\n";
    std::cout << "Vowels: " << vowels << "\n";
    std::cout << "Consonants: " << consonants << "\n";
    std::cout << "Digits: " << digits << "\n";
    std::cout << "Spaces: " << spaces << "\n";
    
    return 0;
}