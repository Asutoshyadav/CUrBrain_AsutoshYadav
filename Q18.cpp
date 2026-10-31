#include <bits/stdc++.h>
using namespace std;
void reverseSubSegment(vector<int>& arr, int start, int end) {
    int left = start;
    int right = end;
    while (left < right) {
        swap(arr[left], arr[right]);
        left++;
        right--;
    }
}
int main() {
    int n;
    cout<<"Enter n:";
    cin >> n;
    cout<<"Input:";
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int start, end;
    cout<<"Enter Start and End:";
    cin >> start >> end;
    reverseSubSegment(arr, start, end);
    cout<<"Output:";
    for (int x : arr) {
        cout << x << " ";
    }
    cout <<endl;
    return 0;
}