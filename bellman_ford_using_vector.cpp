#include<bits/stdc++.h>
using namespace std;
 int v,e;
 vector<vector<int>>edges;
 
 vector<int>bellmanford(int v,vector<vector<int>>&edges,int src)
 {
    vector<int>dis(v,INT_MAX);
    dis[src]=0;
    for(int i=0;i<v-1;i++)
    {
        for(auto ed:edges){
            int a=ed[0];
            int b=ed[1];
            int c=ed[2];
            if(dis[a]!=INT_MAX&&dis[a]+c<dis[b]){
                dis[b]=dis[a]+c;
            }
        }

    }

  
        for(auto ed:edges){
            int a=ed[0];
            int b=ed[1];
            int c=ed[2];
            if(dis[a]!=INT_MAX&&dis[a]+c<dis[b]){
            //    cout<<"graph contain nagetive cycle"<<endl;
               return {} ;
            }
        }

    
    return dis;
 }
int main()
{
   
    cin>>v>>e;
    while(e--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        edges.push_back({a,b,c});

    }
    int src;
    cin>>src;
    vector<int>dist=bellmanford(v,edges,src);
    for(int i=0;i<v;i++){
        if(dist[i]==INT_MAX)cout<<"INF";
        else cout<<dist[i]<<" ";
    }
    cout<<endl;
}