#include<bits/stdc++.h>
using namespace std;
int main()
{
   long long  int n,x;
    cin>>n>>x;
 long long int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    sort(arr,arr+n);
   long long int cnt=0;
    for(int i=0,j=n-1;i<=j;i++,j--){
       if(arr[i]+arr[j]<x){
            cnt ++;
       }
       else{
            cnt++;
            i --;
       }
    }
    cout<<cnt<<endl;
   
}