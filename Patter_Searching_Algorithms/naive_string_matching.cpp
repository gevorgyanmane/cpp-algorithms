#include <iostream>
#include <string>

void naiveStringMatch(const std::string &text, const std::string &pattern) 
{
    int n = text.size();
    int m = pattern.size();

    for (int i = 0; i <= n - m; ++i) 
    {
        int j;
        for (j = 0; j < m; ++j) 
        {
            if (text[i + j] != pattern[j])
                break;
        }
        if (j == m)
        {
            std::cout << "Pattern found at index " << i << std::endl;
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

    naiveStringMatch(text, pattern);

    return 0;
}
