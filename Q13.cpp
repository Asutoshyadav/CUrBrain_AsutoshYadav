
#include <bits/stdc++.h>
using namespace std;

bool divisible_subarray(const vector<int>& arr, int k) {
    long long sum = 0;
    k = abs(k);

    for (int i = 0; i < arr.size(); i++) {
        sum += arr[i];

        if (sum % k == 0) {
            return true;
        }
    }

    return false;
}

int main() {
    vector<int> arr;
    int n;

    cout << "N: ";
    cin >> n;

    cout << "INPUT: ";
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        arr.push_back(x);
    }

    int k;
    cout << "K: ";
    cin >> k;

    cout << "OUTPUT: "
         << boolalpha
         << divisible_subarray(arr, k);

    return 0;
}
