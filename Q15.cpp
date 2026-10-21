
#include <bits/stdc++.h>
using namespace std;

int minimum_absolute_value(const vector<int>& arr) {
    int ans = arr[0];

    for (int i = 1; i < arr.size(); i++) {
        if (abs(arr[i]) < abs(ans)) {
            ans = arr[i];
        }
    }

    return ans;
}

int main() {
    int n;
    cout << "N: ";
    cin >> n;

    vector<int> arr;

    cout << "INPUT: ";
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        arr.push_back(x);
    }

    cout << "OUTPUT: " << minimum_absolute_value(arr);

    return 0;
}
