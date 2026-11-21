
#include <bits/stdc++.h>
using namespace std;

void suffixSum(vector<int>& arr) {
    int n = arr.size();
    int sum = 0;

    for (int i = n - 1; i >= 0; i--) {
        int temp = arr[i];

        arr[i] = sum;

        sum += temp;
    }
}

int main() {
    int n;
    cout<<"Enter n:";
    cin >> n;

    vector<int> arr(n);
    cout<<"Input: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    suffixSum(arr);
    cout<<"Output: ";
    for (int x : arr) {
        cout << x << " ";
    }

    return 0;
}
