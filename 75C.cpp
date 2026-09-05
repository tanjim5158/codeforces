#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){
    int a, b;
    cin >> a >> b;

    while(b != 0){
        int temp = b;
        b = a % b;
        a = temp;
    }

    int gcd = a;

    vector<int> divisors;

    for(int i = 1; i * i <= gcd; i++){
        if(gcd % i == 0){
            divisors.push_back(i);

            if(i != gcd / i){
                divisors.push_back(gcd / i);
            }
        }
    }

    sort(divisors.begin(), divisors.end());

    int n;
    cin >> n;

    while(n--){
        int low, high;
        cin >> low >> high;

        int ans = -1;

        for(int i = divisors.size() - 1; i >= 0; i--){
            if(divisors[i] >= low && divisors[i] <= high){
                ans = divisors[i];
                break;
            }
        }

        cout << ans << endl;
    }
}