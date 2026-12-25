#include <iostream>
#include <vector>
#include <queue>
#include <tuple>
using namespace std;
int main() {
    int n; cin >> n;
    vector<vector<string>> a(n,vector<string>(n));
    vector<vector<vector<int>>> d(n,vector<vector<int>>(n,vector<int>(n,-1)));
    queue<tuple<int,int,int>> q;
    for(int z=0;z<n;z++) for(int x=0;x<n;x++) {
        cin >> a[z][x];
        for(int y=0;y<n;y++) if(a[z][x][y]=='S') {
            q.push({z,x,y}); d[z][x][y]=0;
        }
    }
    int dz[]={1,-1,0,0,0,0}, dx[]={0,0,1,-1,0,0}, dy[]={0,0,0,0,1,-1};
    while(!q.empty()) {
        auto [z,x,y]=q.front(); q.pop();
        if(z==0) {cout << d[z][x][y] << '\n'; return 0;}
        for(int k=0;k<6;k++) {
            int u=z+dz[k],v=x+dx[k],w=y+dy[k];
            if(u>=0 && u<n && v>=0 && v<n && w>=0 && w<n &&
               a[u][v][w]!='#' && d[u][v][w]==-1) {
                d[u][v][w]=d[z][x][y]+1; q.push({u,v,w});
            }
        }
    }
}
