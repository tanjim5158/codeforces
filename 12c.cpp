#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> price(n);

    for (int i = 0; i < n; i++)
        cin >> price[i];

    map<string, int> mp;
    string s;

    for (int i = 0; i < m; i++) {
        cin >> s;
        mp[s]++;
    }

    vector<int> freq;

    for (auto x : mp)
        freq.push_back(x.second);

    sort(price.begin(), price.end());
    sort(freq.begin(), freq.end());

    int k = freq.size();
    int mn = 0, mx = 0;

    for (int i = 0; i < k; i++) {
        
        mn += freq[i] * price[k - 1 - i];
        mx += freq[i] * price[n - k + i];
    }

    cout << mn << " " << mx << endl;

    return 0;
}