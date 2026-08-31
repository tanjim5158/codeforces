#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<bool> prime(n + 1, true);

    prime[0] = false;
    prime[1] = false;

    for (int i = 2; i * i <= n; i++) {
        if (prime[i]) {
            for (int j = i * i; j <= n; j += i) {
                prime[j] = false;
            }
        }
    }
    vector<int> p;

    for (int i = 2; i <= n; i++) {
        if (prime[i]) {
            p.push_back(i);
        }
    }

    int count = 0;
    for (int i = 0; i + 1 < p.size(); i++) {
        int x = p[i] + p[i + 1] + 1;

        if (x <= n && prime[x]) {
            count++;
        }
    }

    if (count >= k)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}