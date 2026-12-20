#include <iostream>
#include <string>
using namespace std;

bool validateClickstream(string target, string stream) {

    int i = 0;
    int j = 0;

    while (i < target.length() &&
           j < stream.length()) {

        if (target[i] == stream[j]) {
            i++;
        }

        j++;
    }

    return i == target.length();
}

int main() {

    string target, stream;
    cout<<"Input Target: ";
    cin >> target;
    cout<<"Input Stream:";
    cin>> stream;
    if (validateClickstream(target, stream)) {
        cout << "True";
    }
    else {
        cout << "False";
    }

    return 0;
}