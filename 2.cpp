#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;
int main() {
    int n,m; cin >> n >> m;
    vector<vector<int>> a(n,vector<int>(m)), dp(n,vector<int>(m));
    for(auto &row:a) for(int &x:row) cin >> x;
    for(int i=0;i<n;i++) for(int j=0;j<m;j++) {
        dp[i][j]=a[i][j];
        if(i || j) {
            if(!i) dp[i][j]+=dp[i][j-1];
            else if(!j) dp[i][j]+=dp[i-1][j];
            else dp[i][j]+=max(dp[i-1][j],dp[i][j-1]);
        }
    }
    cout << dp[n-1][m-1] << '\n';
    string path;
    int i=n-1,j=m-1;
    while(i || j) {
        if(i && (!j || dp[i-1][j]>=dp[i][j-1])) {path+='D'; --i;}
        else {path+='R'; --j;}
    }
    reverse(path.begin(),path.end());
    for(char c:path) cout << c << ' ';
    cout << '\n';
}
