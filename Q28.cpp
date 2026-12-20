#include <iostream>
#include <string>
using namespace std;

bool isReturnToBase(string log) {

    int left = 0;
    int right = log.length() - 1;

    while (left < right) {
        while (left < right &&
               log[left] != 'N' &&
               log[left] != 'S' &&
               log[left] != 'E' &&
               log[left] != 'W') {

            left++;
        }
        while (left < right &&
               log[right] != 'N' &&
               log[right] != 'S' &&
               log[right] != 'E' &&
               log[right] != 'W') {

            right--;
        }
        if (log[left] != log[right]) {
            return false;
        }

        left++;
        right--;
    }

    return true;
}

int main() {

    string log;
    cout<<"Input: ";
    getline(cin, log);
    cout<<"Output: ";
    if (isReturnToBase(log)) {
        cout << "True";
    }
    else {
        cout << "False";
    }

    return 0;
}