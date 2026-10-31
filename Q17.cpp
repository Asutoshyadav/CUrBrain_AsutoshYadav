#include <bits/stdc++.h>
using namespace std;
int mostPopularItem(vector<int>& sales) {
    unordered_map<int, int> freq;
    for (int x : sales) {
        freq[x]++;
    }
    int bestID = 0;
    int bestFreq = 0;
    for (auto entry : freq) {
        int id = entry.first;
        int count = entry.second;
        if (count > bestFreq ||
            (count == bestFreq && id < bestID)) {
            bestFreq = count;
            bestID = id;
        }
    }
    return bestID;
}
int main() {
    int n;
    cout<<"Enter n:";
    cin >> n;
    cout<<"Input:";
    vector<int> sales(n);
    for (int i = 0; i < n; i++) {
        cin >> sales[i];
    }
    cout <<"Output:" <<mostPopularItem(sales) << endl;
    return 0;
}