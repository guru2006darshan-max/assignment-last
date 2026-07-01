#include <iostream>
using namespace std;

// Function to find maximum value
int findMax(int arr[], int n)
{
    int max = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > max)
            max = arr[i];
    }
    return max;
}

// Function to find minimum value
int findMin(int arr[], int n)
{
    int min = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[i] < min)
            min = arr[i];
    }
    return min;
}

// Function to find sum
int findSum(int arr[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    return sum;
}

// Function to count even numbers
int countEven(int arr[], int n)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
            count++;
    }
    return count;
}

// Function to count odd numbers
int countOdd(int arr[], int n)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 != 0)
            count++;
    }
    return count;
}

int main()
{
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter " << n << " numbers:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int sum = findSum(arr, n);
    double average = (double)sum / n;

    cout << "\n===== Number Statistics =====" << endl;
    cout << "Maximum Value : " << findMax(arr, n) << endl;
    cout << "Minimum Value : " << findMin(arr, n) << endl;
    cout << "Sum           : " << sum << endl;
    cout << "Average       : " << average << endl;
    cout << "Even Numbers  : " << countEven(arr, n) << endl;
    cout << "Odd Numbers   : " << countOdd(arr, n) << endl;

    return 0;
}