#include <bits/stdc++.h>
using namespace std;

vector<int> rotateArray(vector<int>& arr, int n, int d) {

    if(n <= 1) return arr;

    d = ((d % n) + n) % n;

    reverse(arr.begin(), arr.begin() + d);

    reverse(arr.begin() + d, arr.end());

    reverse(arr.begin(), arr.end());

    return arr;
}