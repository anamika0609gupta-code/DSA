#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<int> pref(n);
    for (int i = 0; i < n; i++) {
        cin >> pref[i];
        if (i > 0) pref[i] += pref[i - 1];  // prefix sum
    }

    int m;
    cin >> m;

    while (m--) {
        int q;
        cin >> q;

        // binary search
        int idx = lower_bound(pref.begin(), pref.end(), q) - pref.begin();

        cout << idx + 1 << "\n";
    }

    return 0;
}