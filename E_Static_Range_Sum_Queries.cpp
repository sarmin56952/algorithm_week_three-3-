#include<bits/stdc++.h>
using namespace std;
int main()
{
   long long  int n,q;
    cin>>n>>q;
    vector<long long int>v(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>v[i];
    }
    vector<long long int>v1(n+1);
    v1[1]=v[1];
    for(int i=2;i<=n;i++){
        v1[i]=v[i]+v1[i-1];
    }
  
  long long   int l,r;
  
    while(q--){
        long long   int sum=0;
        cin>>l>>r;
        if(l==1){
            sum=v1[r];
        }
        else{
            sum=v1[r]-v1[l-1];
        }
        cout<<sum<<endl;
    }
}