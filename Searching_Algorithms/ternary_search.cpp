#include <iostream>

int ternarySearch(int arr[], int left, int right, int target) 
{
    while (left <= right) 
    {
        int mid1 = left + (right - left) / 3;
        int mid2 = right - (right - left) / 3;

        if (arr[mid1] == target)
        {
            return mid1;
        }

        if (arr[mid2] == target)
        {
            return mid2;
        }

        if (target < arr[mid1])
        {
            right = mid1 - 1;      // Search in the first third
        }

        else if (target > arr[mid2])
        {
            left = mid2 + 1;       // Search in the last third
        }

        else
        {
            left = mid1 + 1, right = mid2 - 1; // Search in the middle third
        }
    }
    return -1; // Element not found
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

    int result = ternarySearch(arr, 0, n - 1, target);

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
