#include<bits/stdc++.h>
using namespace std;
int n,m;
char grid[1005][1005];
bool vis[1005][1005];
int level[1005][1005];
char v[1005][1005];
vector<char> ch = {'D','L','U','R'};  
vector<pair<int,int>> mov = {{1,0},{0,-1},{-1,0},{0,1}};
bool valid(int i,int j)
{
    if(i<0||i>=n||j<0||j>=m){
        return false;

    }
    return true;
}
void bfs(int si,int sj)
{
    queue<pair<int,int>>q;
    q.push({si,sj});
    vis[si][sj]=true;
    level[si][sj]=0;
    while(!q.empty())
    {
        pair<int,int>par=q.front();
        q.pop();
        int p1=par.first;
        int p2=par.second;
        for(int i=0;i<4;i++){
            int ci,cj;
            ci=p1+mov[i].first;
            cj=p2+mov[i].second;
            if(valid(ci,cj)&&!vis[ci][cj]&&grid[ci][cj]!='#'){
               q.push({ci,cj});
               vis[ci][cj]=true;
               level[ci][cj]=level[p1][p2]+1;
               v[ci][cj]=ch[i];

            }
        }
    }
}
int main()
{
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++){
            cin>>grid[i][j];
        }
    }
    memset(vis,false ,sizeof(vis));
   memset(level,-1,sizeof(level));
   int si,sj,di,dj;
   for(int i=0;i<n;i++)
   {
    for(int j=0;j<m;j++)
    {
        if(grid[i][j]=='A')
        {
            si=i;
            sj=j;
        }
        if(grid[i][j]=='B')
        {
            
        di=i;
        dj=j;
        }
    }
   }
//    cout<<si<<" "<<sj<< " "<<di<<" "<<dj<<endl;
bfs(si,sj);

  if(vis[di][dj]){
    cout<<"YES"<<endl;
  
    cout<<level[di][dj]<<endl;
  
  string path="";
  int x=di,y=dj;
  while(!(x==si&&y==sj)){
     char c=v[x][y];
     path.push_back(c);
     if(c=='D') x--;        // যদি D হয়, তবে এসেছে উপরের cell থেকে
            else if(c=='U') x++;   // যদি U হয়, তবে এসেছে নিচের cell থেকে
            else if(c=='L') y++;   // যদি L হয়, তবে এসেছে ডানের cell থেকে
            else if(c=='R') y--;  
  }
  reverse(path.begin(),path.end());
  cout<<path<<endl;
}
else{
    cout<<"NO"<<endl;
}
return 0;

}