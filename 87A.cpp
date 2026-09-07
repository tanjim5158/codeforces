#include <bits/stdc++.h>
using namespace std;

int main() {
    long long a, b;
    cin >> a >> b;

    long long l = lcm(a, b);

    long long dasha = l / a;
    long long masha = l / b;

    if (a < b) {
        masha++;
    } else {
        dasha++;
    }

    if (dasha > masha)
        cout << "Dasha";
    else if (masha > dasha)
        cout << "Masha";
    else
        cout << "Equal";

    return 0;
}