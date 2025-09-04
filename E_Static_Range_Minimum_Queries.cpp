#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,q;
    cin>>n>>q;
    vector<int>v(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>v[i];
    }
    sort(v.begin(),v.end());
    // for(int i=1;i<v.size();i++){
    //     cout<<v[i]<<" ";
    // }
    while(q--)
    {
        int l,r;
        cin>>l>>r;
        cout<<v[l]<<endl;
    }

}