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
#define taskname "TenGoi"

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin>>t;
    int maxx = 0;
    int cnt[10005];
    memset(cnt, 0, sizeof cnt);

    while(t--){
        string s;
        cin>>s;
        int n = s.length(), prev = 0;

        for(int i = 0; i < n; i++) 
            if(s[i] == 'W' || s[i] == 'A' || s[i] == 'R'){
                cnt[i - prev]++;
                maxx = max(maxx, i - prev);
                prev = i + 1;
            }
 
        cnt[n - prev]++;
        maxx = max(maxx, n - prev);
    }
    if(maxx == 0) cout<<"NO";
    else cout<<maxx<<" "<<cnt[maxx];
    return 0;
}