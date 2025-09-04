#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        int target=(a+b+c);
           if((target/3)<a||(target/3)<b){
            cout<<"NO"<<endl;
        }
       else if(target%3!=0){
            cout<<"NO"<<endl;
        }
      
        
        else{
            cout<<"YES"<<endl;
        }
    }
}