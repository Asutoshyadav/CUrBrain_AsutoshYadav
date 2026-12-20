#include <iostream>
#include <vector>
using namespace std;

void segregateEvens(vector<int>& arr) {
    int slow = 0;

    for (int fast = 0; fast < arr.size(); fast++) {

        if (arr[fast] % 2 == 0) {
            swap(arr[slow], arr[fast]);
            slow++;
        }
    }
}

int main() {
    int n;
    cout<<"Enter n:";
    cin >> n;
    cout<<"Input: ";
    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    segregateEvens(arr);
    cout<<"Output: ";
    for (int x : arr) {
        cout << x << " ";
    }

    return 0;
}