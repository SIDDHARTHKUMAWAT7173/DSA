#include <bits/stdc++.h>
using namespace std;

int lowerBound(vector<int>& arr, int n, int x) {
    int low = 0, high = n - 1;
    int ans = n;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        // Maybe an answer
        if (arr[mid] >= x) {
            ans = mid;

            // Look for a smaller index on the left
            high = mid - 1;
        }
        else {
            low = mid + 1;  // Look for the right
        }
    }

    return ans;
}

int main() {
    vector<int> arr = {1, 2, 4, 7};
    int n = arr.size();
    int x = 4;

    cout << lowerBound(arr, n, x);

    return 0;
}