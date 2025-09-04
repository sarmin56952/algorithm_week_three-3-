#include<bits/stdc++.h>
using namespace std;
vector<int> adj_list[100];
bool vis[100];
int n,r;
  vector<int>v;
void bfs(int src)
{
    queue<int>q;
    q.push(src);
    vis[src]=true;
    while(!q.empty())
    {
        int par=q.front();
        q.pop();

        for(auto child:adj_list[par])
        {
            if(!vis[child]){
              
             q.push(child);
            vis[child]=true;
            }
           
        }
    }
}
int main()
{
  cin>>n>>r;
  while(r--)
  {
    int a,b;cin>>a>>b;
    
    adj_list[a].push_back(b);
    adj_list[b].push_back(a);

  }
  memset(vis,false,sizeof(vis));
  int cnt=0;

  for(int i=1;i<=n;i++){
    if(!vis[i]){
        cout<<i<<endl;
        bfs(i);
        
        cnt++;
    }
  }

cout<<cnt-1<<endl;

}