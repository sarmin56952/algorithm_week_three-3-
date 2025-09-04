#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    list<int>li;
    while(n--){
        int x;
        cin>>x;
        li.push_back(x);
    }
    li.sort();
   li.unique();
cout<<li.size()<<endl;
}