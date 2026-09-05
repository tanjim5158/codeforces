#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    vector<bool>prime(n+1,true);
    prime[0]=false;
    prime[1]=false;
    for(int i=2;i*i<=n;i++){
        if(prime[i]){
            for(int j=i*i;j<=n;j+=i){
                prime[j]=false;
            }
        }
    }
    vector<int>p;
    for(int i=2;i<=n;i++){
        if(prime[i]){
            int x = i;
            p.push_back(x);
        }
    }
    int count =0;
    for(int i=0;i+1<p.size();i++){
        int y = p[i]+p[i+1]+1;
        if(prime[y] && y<= n){
            count ++;
        }
    }

    if(count >= k){
        cout<< "YES"<<endl;
    }else{
        cout<<"NO"<<endl;
    }

}