#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    int m =n;
    int count =0;
    int number=0;
    while(n>0){
        int module = n%10;
        if(m%module == 0) count++;
        n/=10;
        number++;
    }
    if(count != 0 && count != number){
        cout<<"happy"<<endl;
    }else if(count !=0 && count  == number){
        cout<<"happier"<<endl;
    }else{
        cout<<"upset"<<endl;
    }
    return 0;
}