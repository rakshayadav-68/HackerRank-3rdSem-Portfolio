#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<vector<int>> arr(n, vector<int>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    int leftSum = 0, rightSum = 0;

    for (int i = 0; i < n; i++) {
        leftSum += arr[i][i];
        rightSum += arr[i][n - 1 - i];
    }

    cout << abs(leftSum - rightSum);

    return 0;
}
