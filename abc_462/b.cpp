/*Date Created: 2026-06-13*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1000000000;

void solve() {
    int n;cin>>n;
    vector<vector<int>> mpp(n+1);
    for(int i = 1; i <= n; i++) {
        int k;cin>>k;
        for(int j = 0; j < k; j++) {
            int a;cin>>a;
            mpp[a].push_back(i);
        }
    }
    for(int i = 1; i <= n; i++) {
        sort(mpp[i].begin(),mpp[i].end());
    }
    for(int i = 1; i <= n; i++) {
        cout<<mpp[i].size()<<" ";
        for(int j = 0; j < mpp[i].size(); j++) {
            cout<<mpp[i][j]<<" ";
        }
        cout<<"\n";
    }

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