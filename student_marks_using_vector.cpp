#include <iostream>
#include <string>
#include <sstream>
#include <map>

int main() {
    std::string sentence;
    
    std::cout << "Enter a sentence: ";
    std::getline(std::cin, sentence);
    
    // Use a map to store word (string) -> count (int)
    std::map<std::string, int> wordCountMap;
    
    // 1. Split the sentence into individual words using stringstream
    std::stringstream ss(sentence);
    std::string word;
    
    while (ss >> word) {
        // Clean punctuation from words if needed (optional enhancement)
        // e.g., turning "world!" into "world"
        while (!word.empty() && ispunct(word.back())) {
            word.pop_back();
        }
        while (!word.empty() && ispunct(word.front())) {
            word.erase(word.begin());
        }
        
        // 2. Use the map to increment the word frequency
        if (!word.empty()) {
            wordCountMap[word]++;
        }
    }
    
    // 3. Display each word with its frequency
    std::cout << "\n--- Word Frequency Counts ---\n";
    for (const auto& pair : wordCountMap) {
        std::cout << pair.first << ": " << pair.second << "\n";
    }
    
    return 0;
}