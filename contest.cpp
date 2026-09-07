#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<iterator>
using namespace std;
int main(){
    int t;
    cin>> t;
    while(t--){
        int n;
        cin>>n;

        int arr[n];

        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            int a = abs(x-i);
            arr[a]++;
        }
        int max =0;
        
        for(int i=0;i<m;i++){
            if(max<arr[i]){
                max=i+1;
            }
        }
        cout<<max<<endl;

    }
    return 0;
}