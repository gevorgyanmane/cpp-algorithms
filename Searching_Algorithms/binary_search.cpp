#include <iostream>

int binarySearch(int arr[], int n, int target) 
{
    int left = 0;
    int right = n - 1;

    while (left <= right) 
    {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target)
        {
            return mid; // element found
        }
        else if (arr[mid] < target)
        {
            left = mid + 1; // search right half
        }
        else
        {
            right = mid - 1; // search left half
        }
    }
    return -1; // element not found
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

    int result = binarySearch(arr, n, target);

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
