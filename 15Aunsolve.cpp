#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct House {
    int x;
    int a;
};

int main() {
    int n, t;
    cin >> n >> t;

    vector<House> houses(n);

    for (int i = 0; i < n; i++) {
        cin >> houses[i].x >> houses[i].a;
    }

    sort(houses.begin(), houses.end(), [](House p, House q) {
        return p.x < q.x;
    });

    int ans = 2;

    for (int i = 0; i < n - 1; i++) {
        double right = houses[i].x + houses[i].a / 2.0;
        double left = houses[i + 1].x - houses[i + 1].a / 2.0;

        double gap = left - right;

        if (gap > t) {
            ans += 2;
        }
        else if (gap == t) {
            ans += 1;
        }
    }

    cout << ans << endl;

    return 0;
}