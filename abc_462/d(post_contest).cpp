/*Date Created: 2026-06-14*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1000000000;

void solve() {
    int n,d;cin>>n>>d;
    vector<int> cnt(1<<20,0);
    for(int i = 0; i < n; i++) {
        int s,t;cin>>s>>t;
        t-=d;
        if(s<=t) cnt[s]++,cnt[t+1]--;
    }
int ans=0;
    for(int i = 0; i+1 < 1<<20; i++) {
        cnt[i+1]+=cnt[i];
        if(cnt[i]>=2) ans+=(cnt[i]*(cnt[i]-1)/2);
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