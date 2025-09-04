// #include<bits/stdc++.h>
// using namespace std;
// int n,m;
// char grid[1005][1005];
// bool vis[1005][1005];
// int level[1005][1005];
// char mov[1005][1005];
// pair<int,int> parent[1005][1005];

// vector<char> ch = {'D','L','U','R'};  
// vector<pair<int,int>> d = {{1,0},{0,-1},{-1,0},{0,1}}; // D,L,U,R

// bool valid(int i,int j)
// {
//     return !(i<0||i>=n||j<0||j>=m);
// }

// void bfs(int si,int sj)
// {
//     queue<pair<int,int>>q;
//     q.push({si,sj});
//     vis[si][sj]=true;
//     level[si][sj]=0;

//     while(!q.empty())
//     {
//         auto par=q.front(); q.pop();
//         int p1=par.first, p2=par.second;

//         for(int i=0;i<4;i++){
//             int ci=p1+d[i].first;
//             int cj=p2+d[i].second;

//             if(valid(ci,cj) && !vis[ci][cj] && grid[ci][cj]!='#')
//             {
//                 q.push({ci,cj});
//                 vis[ci][cj]=true;
//                 level[ci][cj]=level[p1][p2]+1;
//                 parent[ci][cj]={p1,p2};
//                 mov[ci][cj]=ch[i];  // কোন দিক থেকে আসছে
//             }
//         }
//     }
// }

// int main()
// {
//     cin>>n>>m;
//     for(int i=0;i<n;i++)
//         for(int j=0;j<m;j++)
//             cin>>grid[i][j];

//     memset(vis,false,sizeof(vis));
//     memset(level,-1,sizeof(level));

//     int si,sj,di,dj;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){
//             if(grid[i][j]=='A') si=i,sj=j;
//             if(grid[i][j]=='B') di=i,dj=j;
//         }
//     }

//     bfs(si,sj);

//     if(vis[di][dj]){
//         cout<<"YES\n";
//         cout<<level[di][dj]<<"\n";

       
//         string path="";
//         int x=di,y=dj;
//         while(!(x==si && y==sj)){
//               pair<int,int> p=parent[x][y];
//             path.push_back(mov[x][y]); 
         
//             x=p.first; y=p.second;
//         }
//         reverse(path.begin(), path.end());
//         cout<<path<<"\n";
//     }
//     else{
//         cout<<"NO\n";
//     }
// }
#include<bits/stdc++.h>
using namespace std;

int n,m;
char grid[1005][1005];
bool vis[1005][1005];
int level[1005][1005];
char mov[1005][1005];

vector<char> ch = {'D','L','U','R'};  
vector<pair<int,int>> d = {{1,0},{0,-1},{-1,0},{0,1}}; // D,L,U,R

bool valid(int i,int j)
{
    return !(i<0||i>=n||j<0||j>=m);
}

void bfs(int si,int sj)
{
    queue<pair<int,int>>q;
    q.push({si,sj});
    vis[si][sj]=true;
    level[si][sj]=0;

    while(!q.empty())
    {
        auto par=q.front(); q.pop();
        int p1=par.first, p2=par.second;

        for(int i=0;i<4;i++){
            int ci=p1+d[i].first;
            int cj=p2+d[i].second;

            if(valid(ci,cj) && !vis[ci][cj] && grid[ci][cj]!='#')
            {
                q.push({ci,cj});
                vis[ci][cj]=true;
                level[ci][cj]=level[p1][p2]+1;
                mov[ci][cj]=ch[i];  // কোন দিক থেকে এসেছে
            }
        }
    }
}

int main()
{
    cin>>n>>m;
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            cin>>grid[i][j];

    memset(vis,false,sizeof(vis));
    memset(level,-1,sizeof(level));

    int si,sj,di,dj;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]=='A') si=i,sj=j;
            if(grid[i][j]=='B') di=i,dj=j;
        }
    }

    bfs(si,sj);

    if(vis[di][dj]){
        cout<<"YES\n";
        cout<<level[di][dj]<<"\n";

        string path="";
        int x=di,y=dj;
        while(!(x==si && y==sj)){
            char c=mov[x][y];
            path.push_back(c);

            // mov থেকে parent বের করছি
            if(c=='D') x--;        // যদি D হয়, তবে এসেছে উপরের cell থেকে
            else if(c=='U') x++;   // যদি U হয়, তবে এসেছে নিচের cell থেকে
            else if(c=='L') y++;   // যদি L হয়, তবে এসেছে ডানের cell থেকে
            else if(c=='R') y--;   // যদি R হয়, তবে এসেছে বামের cell থেকে
        }

         reverse(path.begin(), path.end());
        cout<<path<<"\n";
    }
    else{
        cout<<"NO\n";
    }
    //for(int i=0;i<n;i++)
    // {
    //     for(int j=0;j<m;j++)
    //     {
    //         cout<<mov[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
}

