#include <iostream>
#include <vector>
#include <string>

// Build LPS array
void computeLPSArray(const std::string &pattern, std::vector<int> &lps) 
{
    int length = 0;
    lps[0] = 0;
    int i = 1;
    int m = pattern.size();

    while (i < m) 
    {
        if (pattern[i] == pattern[length]) 
        {
            length++;
            lps[i] = length;
            ++i;
        } 
        else 
        {
            if (length != 0) 
            {
                length = lps[length - 1];
            } 
            else 
            {
                lps[i] = 0;
                ++i;
            }
        }
    }
}

// KMP search
void KMPSearch(const std::string &text, const std::string &pattern) 
{
    int n = text.size();
    int m = pattern.size();
    std::vector<int> lps(m);
    computeLPSArray(pattern, lps);

    int i = 0, j = 0;
    while (i < n) 
    {
        if (pattern[j] == text[i]) 
        {
            ++i;
            ++j;
        }
        if (j == m) 
        {
            std::cout << "Pattern found at index " << i - j << std::endl;
            j = lps[j - 1];
        } 
        else if (i < n && pattern[j] != text[i]) 
        {
            if (j != 0)
            {
                j = lps[j - 1];
            }
            else
            {
                ++i;
            }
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

    KMPSearch(text, pattern);

    return 0;
}