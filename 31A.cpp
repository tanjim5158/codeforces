#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    unordered_map<int, int> mp;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        mp[a[i]] = i;
    }

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {

            int sum = a[i] + a[j];

            if (mp.count(sum)) {
                int k = mp[sum];

                if (k != i && k != j) {
                    cout << k + 1 << " " << i + 1 << " " << j + 1;
                    return 0;
                }
            }
        }
    }

    cout << -1;
}