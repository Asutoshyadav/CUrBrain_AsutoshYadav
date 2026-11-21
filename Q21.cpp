
#include <bits/stdc++.h>
using namespace std;

void deleteValue(vector<int>& arr, int target) {
    int n = arr.size();
    int pos = -1;

    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            pos = i;
            break;
        }
    }
    if (pos != -1) {
        for (int i = pos; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        arr.pop_back();
    }
}

int main() {
    int n, target;
    cout<<"Enter n: ";
    cin >> n;

    vector<int> arr(n);
    cout<<"Input: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout<<"Enter target: ";
    cin >> target;

    deleteValue(arr, target);
    cout<<"Output: ";
    for (int x : arr) {
        cout << x << " ";
    }

    return 0;
}
