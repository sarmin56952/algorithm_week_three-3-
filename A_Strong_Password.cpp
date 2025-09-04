#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {

          string s;
    cin>>s;
    int flag=0;
    for(int i=0;i<s.size();i++)
    {

        if(s[i]==s[i+1]){
            flag=1;
            if(s[i]=='x')
             s.insert(i+1,"y");
            else {
               s.insert(i+1,"x");
            }
            break;
        }
        
    }
    if(flag==0){
        if(s[0]=='x')
        s.insert(0,"y");
        else{
            s.insert(0,"x");
        }
    }
    cout<<s<<endl;
    }
  

}