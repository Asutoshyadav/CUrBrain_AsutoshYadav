#include <iostream>
#include <vector>
using namespace std;

bool hasBookPair(vector<int>& prices, int budget) {

    int left = 0;
    int right = prices.size() - 1;

    while (left < right) {

        int sum = prices[left] + prices[right];

        if (sum == budget) {
            return true;
        }

        else if (sum < budget) {
            left++;
        }

        else {
            right--;
        }
    }

    return false;
}

int main() {

    int n, budget;
    cout<<"Enter n:";
    cin >> n;
    cout<<"Input Price: ";
    vector<int> prices(n);

    for (int i = 0; i < n; i++) {
        cin >> prices[i];
    }
    cout<<"Input Budget:";
    cin >> budget;
    cout<<"Output:";
    if (hasBookPair(prices, budget)) {
        cout << "True";
    }
    else {
        cout << "False";
    }

    return 0;
}