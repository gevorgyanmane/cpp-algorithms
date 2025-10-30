#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

const int ALPHABET_SIZE = 256;

// Preprocess last occurrence of characters
void preprocessBadChar(const std::string &pattern, std::vector<int> &badChar) 
{
    std::fill(badChar.begin(), badChar.end(), -1);
    for (int i = 0; i < pattern.size(); ++i)
    {
        badChar[(int)pattern[i]] = i;
    }
}

void boyerMooreSearch(const std::string &text, const std::string &pattern) 
{
    int n = text.size();
    int m = pattern.size();
    std::vector<int> badChar(ALPHABET_SIZE);
    preprocessBadChar(pattern, badChar);

    int s = 0; // shift of pattern
    while (s <= n - m) 
    {
        int j = m - 1;

        while (j >= 0 && pattern[j] == text[s + j])
        {
            j--;
        }

        if (j < 0) 
        {
            std::cout << "Pattern found at index " << s << std::endl;
            s += (s + m < n) ? m - badChar[text[s + m]] : 1;
        } 
        else 
        {
            s += std::max(1, j - badChar[text[s + j]]);
        }
    }
}

int main() 
{
    std::string text, pattern;
    std::cout << "Enter text: ";
    std::getline(std::cin, text);

    std::cout << "Enter pattern to search: ";
    std::getline(std::cin, pattern);

    boyerMooreSearch(text, pattern);

    return 0;
}
