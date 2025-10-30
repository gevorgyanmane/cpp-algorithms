#include <iostream>
#include <cmath>

int jumpSearch(int arr[], int n, int target) 
{
    int step = std::sqrt(n);  // Optimal jump size
    int prev = 0;

    // Finding the block where element may be present
    while (arr[std::min(step, n) - 1] < target) 
    {
        prev = step;
        step += std::sqrt(n);
        if (prev >= n)
        {
            return -1;
        }
    }

    // Linear search within the block
    for (int i = prev; i < std::min(step, n); ++i) 
    {
        if (arr[i] == target)
        {
            return i;
        }
    }

    return -1; // Not found
}

int main() 
{
    int n, target;
    std::cout << "Enter number of elements: ";
    std::cin >> n;

    int arr[n];
    std::cout << "Enter " << n << " sorted elements: ";
    for (int i = 0; i < n; ++i)
    {
        std::cin >> arr[i];
    }

    std::cout << "Enter element to search: ";
    std::cin >> target;

    int result = jumpSearch(arr, n, target);

    if (result != -1)
    {
        std::cout << "Element found at index " << result << std::endl;
    }

    else
    {
        std::cout << "Element not found" << std::endl;
    }
    
    return 0;
}
