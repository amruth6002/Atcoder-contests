/*Date Created: 2026-06-06*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1000000000;

void solve() {
    int n,k,m;
    cin>>n>>k>>m;

    vector<vector<int>> grps(n+1);
    for(int i = 0; i < n; i++) {
        int c,v;
        cin>>c>>v;
        grps[c].push_back(v);
    }

    vector<int> main;
    vector<int> side;
    for(int i = 1; i <= n; i++) {
        if(grps[i].empty()) continue;

        sort(grps[i].rbegin(),grps[i].rend());
        main.push_back(grps[i][0]);
        for(int j = 1; j < grps[i].size(); j++) {
            side.push_back(grps[i][j]);
        }
    }
    sort(main.rbegin(),main.rend());

    int ans=0;
    for(int i = 0; i < m; i++) {
        ans+=main[i];
    }
    for(int i = m; i < main.size(); i++) {
        side.push_back(main[i]);
    }
    sort(side.rbegin(),side.rend());
    for(int i = 0; i < k-m; i++) {
        ans+=side[i];
    }
    cout<<ans<<"\n";
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}