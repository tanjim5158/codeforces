#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> v(n);

    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    int i = 0, j = n - 1;
    int asum = 0, bsum = 0;
    int atime = 0, btime = 0;

    while (i <= j) {
        if (atime <= btime) {
            atime += v[i];
            asum++;
            i++;
        } 
        else {
            btime += v[j];
            bsum++;
            j--;
        }
    }

    cout << asum << " " << bsum << endl;
}