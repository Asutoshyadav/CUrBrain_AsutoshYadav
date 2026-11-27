#include <bits/stdc++.h>
using namespace std;
int minSubArraySum(int arr[], int n)
{
    int minSum = arr[0];
    for (int i = 0; i < n; i++)
    {
        int currentSum = 0;
        for (int j = i; j < n; j++)
        {
            currentSum += arr[j];
            if (currentSum < minSum)
            {
                minSum = currentSum;
            }
        }
    }
    return minSum;
}

int main()
{
    int n;
    cout<<"Enter n: ";
    cin >> n;
    int arr[n];
    cout<<"Input: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout <<"Output: "<< minSubArraySum(arr, n);
    return 0;
}
