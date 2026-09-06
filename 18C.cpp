#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> v(n);

    int total = 0;

    for (int &x : v) {
        cin >> x;
        total += x;
    }

    int left = 0;
    int count = 0;

    for (int i = 0; i < n - 1; i++) {
        left += v[i];

        int right = total - left;

        if (left == right) {
            count++;
        }
    }

    cout << count << endl;
}