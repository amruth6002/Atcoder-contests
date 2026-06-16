/*Date Created: 2026-06-15*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1000000000;

void solve() {
    int h,w,k;
    cin>>h>>w>>k;
    vector<string> v;
    for(int i = 0; i < h; i++) {
        string s;
        cin>>s;
        v.push_back(s);
    }
    vector<vector<int>> pre(h,vector<int>(w));
    for(int i = 0; i < h; i++) {
        int x=0;
        for(int j = 0; j < w; j++) {
            if(v[i][j]=='1')
            {
               x+=1;
               pre[i][j]=x;
            }
            else
            {
                pre[i][j]=x;
            }
        }
    }
int ans=0;
    for(int r1 = 0; r1 < h; r1++) {
        for(int c1 = 0; c1 < w; c1++) {
            for(int r2 = r1; r2 < h; r2++) {
                for(int c2 = c1; c2 < w; c2++) {
                             if(c1-1<0)
                             {
                                if((pre[r1][c2])+(pre[r2][c2])==k)
                                {
                                    ans++;
                                } 
                             }
                             else
                             {
                                if((pre[r1][c2]-pre[r1][c1-1])+(pre[r2][c2]-pre[r2][c1-1])==k)
                                {
                                    ans++;
                                }       

                             }
                }
            }
        }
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