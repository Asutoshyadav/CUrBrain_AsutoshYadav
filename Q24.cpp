#include <bits/stdc++.h>
using namespace std;

int shortestSubarray(int arr[], int n, int target)
{
    int minLength = INT_MAX;

    for (int i = 0; i < n; i++)
    {
        int currentSum = 0;

        for (int j = i; j < n; j++)
        {
            currentSum += arr[j];

            if (currentSum >= target)
            {
                int length = j - i + 1;

                if (length < minLength)
                {
                    minLength = length;
                }

                break;
            }
        }
    }

    if (minLength == INT_MAX)
        return 0;

    return minLength;
}

int main()
{
    int n, target;

    cout << "Enter n: ";
    cin >> n;

    int arr[n];

    cout << "Input: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << "Enter target: ";
    cin >> target;
    cout << "Output: "<< shortestSubarray(arr, n, target);

    return 0;
}
