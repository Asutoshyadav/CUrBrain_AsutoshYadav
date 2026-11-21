
#include <bits/stdc++.h>
using namespace std;

void reverseArray(vector<int>& a, int l, int r) {
    while (l < r) {
        swap(a[l], a[r]);
        l++;
        r--;
    }
}

void rotateRight(vector<int>& a, int k) {
    int n = a.size();

    k = k % n;

    reverseArray(a, 0, n - 1);
    reverseArray(a, 0, k - 1);
    reverseArray(a, k, n - 1);
}

int main() {
    int n, k;
    cout<<"Enter n:";
    cin >> n;

    vector<int> a(n);
    cout<<"Input: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout<<"Enter k: ";
    cin >> k;

    rotateRight(a, k);
    cout<<"Output: ";
    for (int x : a) {
        cout << x << " ";
    }

    return 0;
}
