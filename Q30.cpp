#include <iostream>
#include <vector>
using namespace std;

vector<int> sortedSquares(vector<int>& nums) {

    int n = nums.size();

    vector<int> res(n, 0);

    int left = 0;
    int right = n - 1;
    int pos = n - 1;

    while (left <= right) {

        int left_sq = nums[left] * nums[left];

        int right_sq = nums[right] * nums[right];

        if (left_sq > right_sq) {

            res[pos] = left_sq;
            left++;

        }
        else {

            res[pos] = right_sq;
            right--;

        }

        pos--;
    }

    return res;
}

int main() {

    int n;
    cout<<"Enter n:";
    cin >> n;
    cout<<"Input: ";
    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    cout<<"Output: ";
    vector<int> ans = sortedSquares(nums);

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}