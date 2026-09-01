#include<iostream>
#include<vector>
#include<stack>
using namespace std;
int main(){
    stack<char> st;
    string s;
    cin >> s;
    int count =0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='('){
            st.push(s[i]);
        }else{
            if(st.size()==0){
                count = count;
            }
            else if(st.top() == '(' && s[i]==')'){
                count +=2;
                st.pop();
            }
        }
    }
    cout<< count << endl;
    
    
}