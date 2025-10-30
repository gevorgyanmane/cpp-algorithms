#include <iostream>

int interpolationSearch(int arr[], int n, int target) 
{
    int low = 0, high = n - 1;

    while (low <= high && target >= arr[low] && target <= arr[high]) 
    {
        if (low == high) 
        {
            if (arr[low] == target)
            {
                return low;
            }
            return -1;
        }

        // Estimate position of target
        int pos = low + ((double)(high - low) / (arr[high] - arr[low])) * (target - arr[low]);

        if (arr[pos] == target)
        {
            return pos;
        }

        if (arr[pos] < target)
        {
            low = pos + 1;
        }
        else
        {
            high = pos - 1;
        }
    }
    return -1;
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

    int result = interpolationSearch(arr, n, target);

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
