#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> arr(n);   // store n elements

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Print the array
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}



