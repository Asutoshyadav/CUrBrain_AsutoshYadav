
#include <bits/stdc++.h>
using namespace std;
int second_highest_unique(const vector<int>& scores) {
    int highest = 0;
    int second = 0;

    bool hasHighest = false;
    bool hasSecond = false;

    for (int i = 0; i < scores.size(); i++) {
        int x = scores[i];

        if (!hasHighest || x > highest) {
            if (hasHighest) {
                second = highest;
                hasSecond = true;
            }

            highest = x;
            hasHighest = true;
        }
        else if (x < highest &&
                 (!hasSecond || x > second)) {
            second = x;
            hasSecond = true;
        }
    }

    if (hasSecond) {
        return second;
    }

    return -1;
}

int main() {
    int n;
    cout << "N: ";
    cin >> n;

    vector<int> scores;

    cout << "INPUT: ";
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        scores.push_back(x);
    }

    cout << "OUTPUT: "
         << second_highest_unique(scores);

    return 0;
}
