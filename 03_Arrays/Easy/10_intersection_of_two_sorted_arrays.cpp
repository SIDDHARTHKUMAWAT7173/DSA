#include <bits/stdc++.h>
using namespace std;

// Brute Force Approach
vector<int> findArrayIntersectionBrute(
    vector<int>& A, int n,
    vector<int>& B, int m
) {

    vector<int> ans;

    vector<int> vis(m, 0);

    for(int i = 0; i < n; i++) {

        for(int j = 0; j < m; j++) {

            if(A[i] == B[j] && vis[j] == 0) {

                ans.push_back(A[i]);

                vis[j] = 1;

                break;
            }

            if(B[j] > A[i]) {
                break;
            }
        }
    }

    return ans;
}


// Optimal Approach
vector<int> findArrayIntersection(
    vector<int>& A, int n,
    vector<int>& B, int m
) {

    int i = 0;
    int j = 0;

    vector<int> ans;

    while(i < n && j < m) {

        if(A[i] < B[j]) {
            i++;
        }

        else if(B[j] < A[i]) {
            j++;
        }

        else {

            ans.push_back(A[i]);

            i++;
            j++;
        }
    }

    return ans;
}