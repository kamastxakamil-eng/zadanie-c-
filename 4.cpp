#include <iostream>
#include <vector>
#include <queue>
using namespace std;
int main() {
    int n; cin >> n;
    vector<vector<int>> a(n,vector<int>(n));
    for(auto &row:a) for(int &x:row) cin >> x;
    int s,t; cin >> s >> t; --s; --t;
    vector<int> d(n,-1);
    queue<int> q; q.push(s); d[s]=0;
    while(!q.empty()) {
        int v=q.front(); q.pop();
        for(int u=0;u<n;u++) if(a[v][u] && d[u]==-1) {
            d[u]=d[v]+1; q.push(u);
        }
    }
    cout << d[t] << '\n';
}
