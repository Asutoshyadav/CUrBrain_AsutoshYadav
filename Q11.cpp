#include <bits/stdc++.h>
using namespace std;
long long modular_addition(vector<long long>& arr){
    const long long MOD = 1000000007;
    long long result = 0;
    for(int i =0; i < arr.size(); i++){
        result = (result+arr[i]%MOD)%MOD;
    }
    return result;
}
int main() {
    int N;
    printf("N:");
    cin>>N;
    printf("INPUT:");
    vector<long long>arr;
    for(int i = 0;i<N;i++){
        long long x;
        cin>>x;
        arr.push_back(x);
    }
    cout<<"OUTPUT:"<<modular_addition(arr);
    return 0;
}