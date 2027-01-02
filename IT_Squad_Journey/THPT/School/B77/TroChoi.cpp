#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using db = double;
#define el '\n'
#define vi vector<int>
#define vll vector<ll>
#define pii pair<int, int>
#define fi first
#define se second
#define taskname "TroChoi"

int n;
const int maxn = 2e5 + 5;
int a[maxn];

namespace sub3{
    int cnt[maxn];

    void sol(){
        ll res = 0;
        memset(cnt, 0, sizeof cnt);

        for(int l = 0; l < n; l++){
            int d = 0;
    
            for(int r = l; r < n; r++){
                if(cnt[a[r]] == 1) d--;
                else if(!cnt[a[r]]) d++;
                cnt[a[r]]++;

                if(r - l + 1 >= 3 && d >= 3 && cnt[a[l]] == 1 && cnt[a[r]] == 1) 
                    res += d - 2; 
            }

            for(int r = l; r < n; r++)
                cnt[a[r]]--;
        }
        cout<<res;
    }
}

namespace sub4{
    void sol(){
        sub3::sol();
    }
}

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>n;
    for(int i = 0; i < n; i++) cin>>a[i];

    if(n <= 5000) sub3::sol();
    else sub4::sol();
    return 0;
}

// 7
// 1 2 3 4 3 2 5