#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int max_cnt=1;
    int cnt=1;
    for(int i=0;i<s.size()-1;i++){
        if(s[i]==s[i+1]){
               cnt++;
        }
        else{
            cnt=1;
        }
        if(max_cnt<cnt){
            max_cnt=cnt;
        }
    }
    cout<<max_cnt<<endl;
}