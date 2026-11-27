#include <bits/stdc++.h>
using namespace std;
pair<int, int> closestPair(int temps[], int n, int target)
{
    int left = 0;
    int right = n - 1;
    int bestDiff = INT_MAX;
    pair<int, int> ans;
    while (left < right)
    {
        int sum = temps[left] + temps[right];
        int diff = abs(sum - target);
        if (diff < bestDiff)
        {
            bestDiff = diff;
            ans = {temps[left], temps[right]};
        }
        if (sum < target)
        {
            left++;
        }
        else if (sum > target)
        {
            right--;
        }
        else
        {
            break;
        }
    }
    return ans;
}
int main()
{
    int n, target;

    cout << "Enter n: ";
    cin >> n;

    int arr[n];

    cout << "Input:: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter target: ";
    cin >> target;

    pair<int, int> result = closestPair(arr, n, target);

    cout << "Output: ("
         << result.first << ", "
         << result.second << ")";

    return 0;
}