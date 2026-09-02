#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long a, b, x;
        cin >> a >> b >> x;

        long long ans = abs(a - b);
        int count = 0;

        while (a != b) {

            if (a < b) {
                swap(a, b);
            }
            ans = min(ans, abs(a - b) + count);
            a = a / x;
            count++;
        }
        ans = min(ans, (long long)count);

        cout << ans << '\n';
    }

    return 0;
}