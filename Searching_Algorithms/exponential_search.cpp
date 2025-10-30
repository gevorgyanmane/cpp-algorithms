#include <iostream>

int binarySearch(int arr[], int left, int right, int target) 
{
    while (left <= right) 
    {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target)
        {
            return mid;
        }

        if (arr[mid] < target)
        {
            left = mid + 1;
        }

        else
        {
            right = mid - 1;
        }
    }
    return -1;
}

int exponentialSearch(int arr[], int n, int target) 
{
    if (arr[0] == target)
    {
        return 0;
    }

    int i = 1;
    while (i < n && arr[i] <= target)
    {
        i *= 2;
    }

    return binarySearch(arr, i / 2, std::min(i, n - 1), target);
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

    int result = exponentialSearch(arr, n, target);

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
