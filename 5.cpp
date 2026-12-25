#include <iostream>
#include <vector>
#include <queue>
using namespace std;
int main() {
    int n,m,s,t,q; cin >> n >> m >> s >> t >> q;
    --s; --t;
    vector<vector<int>> d(n,vector<int>(m,-1));
    queue<pair<int,int>> bfs;
    bfs.push({s,t}); d[s][t]=0;
    int dx[]={1,1,-1,-1,2,2,-2,-2};
    int dy[]={2,-2,2,-2,1,-1,1,-1};
    while(!bfs.empty()) {
        auto [x,y]=bfs.front(); bfs.pop();
        for(int k=0;k<8;k++) {
            int a=x+dx[k],b=y+dy[k];
            if(a>=0 && a<n && b>=0 && b<m && d[a][b]==-1) {
                d[a][b]=d[x][y]+1; bfs.push({a,b});
            }
        }
    }
    long long ans=0; bool ok=true;
    while(q--) {
        int x,y; cin >> x >> y;
        int v=d[x-1][y-1];
        if(v<0) ok=false;
        else ans+=v;
    }
    cout << (ok?ans:-1) << '\n';
}
