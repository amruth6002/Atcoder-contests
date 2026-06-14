/*Date Created: 2026-06-13*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1000000000;

void solve() {
    int n;cin>>n;
    vector<pair<int,int>>c;
    for(int i = 0; i < n; i++) {
        int x,y;
        cin>>x;cin>>y;
        c.push_back({x,y});
    }
    sort(c.begin(),c.end());
    int mn=1e9;int ans=0;
    for(int i = 0; i < n; i++) {
        if(c[i].second<mn)
        {
            ans++;
            mn=c[i].second;
        }
    }
    cout<<ans<<endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);
    int t = 1;
    while (t--) {
        solve();
    }
    return 0;
}