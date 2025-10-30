#include <iostream>

void shellSort(int arr[], int n) 
{
    for (int gap = n / 2; gap > 0; gap /= 2) 
    {
        // Perform a gapped insertion sort
        for (int i = gap; i < n; ++i) 
        {
            int temp = arr[i];
            int j = i;

            // Shift earlier gap-sorted elements up until correct position found
            while (j >= gap && arr[j - gap] > temp) 
            {
                arr[j] = arr[j - gap];
                j -= gap;
            }
            arr[j] = temp;
        }
    }
}

int main() 
{
    int n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;

    int arr[n];
    std::cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; ++i)
    {
        std::cin >> arr[i];
    }
    shellSort(arr, n);

    std::cout << "Sorted array: ";
    for (int i = 0; i < n; ++i)
    {
       std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}