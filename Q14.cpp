
#include <bits/stdc++.h>
using namespace std;

vector<int> threshold_filter(const vector<int>& sales, int threshold) {
    vector<int> result;

    for (int i = 0; i < sales.size(); i++) {
        if (sales[i] >= threshold) {
            result.push_back(sales[i]);
        }
    }

    return result;
}

int main() {
    int n;
    cout << "N: ";
    cin >> n;

    vector<int> sales;

    cout << "INPUT: ";
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        sales.push_back(x);
    }

    int threshold;
    cout << "Threshold: ";
    cin >> threshold;

    vector<int> result = threshold_filter(sales, threshold);

    cout << "OUTPUT: ";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }

    cout << '\n';
    return 0;
}
