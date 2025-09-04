#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    while(n--){
  long long   int x1,y1,x2,y2,x3,y3;
    cin>>x1>>y1>>x2>>y2>>x3>>y3;

long long int val=(x1+x2)/2;
long long int val1=(y1+y2)/2;
   
    if(val>x3&&val1<y3){
        cout<<"LEFT"<<endl;
    }
    else if(val<x3&&val1>y3){
        cout<<"RIGHT"<<endl;
    }
    else if(val==x3&&val1==y3){
        cout<<"TOUCH"<<endl;
    }
    }
    return 0;
   
}