#include<bits/stdc++.h>
using namespace std;
int main()
{
    
     string s,x;
    cin>>s>>x;
  long long  int cnt=0;
   size_t  pos=0;
    while((pos=s.find(x,pos))!=string::npos){
       
        cnt++;
        pos+=1;
    }
   cout<<cnt<<endl;
   
 }
   
