#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cin >> s;
    int fcount =0, scount =0;
    for(int i=0;s[i]!= '\0';i++){
        if(s[i]!='4' && s[i]!= '7'){
            if(s[i]>'4'){
                s[i]='7';
            }else{
                s[i]='4';
            }
        }
        if(s[i]=='4') fcount++;
        if(s[i]=='7')scount ++;
    }
    if(scount != fcount){
    for(int i=0;s[i]!= '\0';i++){
        if(s[i]=='4'){
            s[i+1]='7';
        }if(s[i]=='7'){
            s[i+1]='4';
        }
    }}
    cout<< s<<endl;
}