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
#define taskname "VuonNha"

int n, m, w, h;
const int maxn = 1005;
const ll oo = 1e11 + 5;

int a[maxn][maxn];
ll p[maxn][maxn];

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>n>>m>>w>>h;
    for(int i =0; i < n; i++)
        for(int j = 0; j < m; j++)
            cin>>a[i][j];

    memset(p, 0, sizeof p);
    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= m; j++)
            p[i][j] = p[i][j - 1] + p[i - 1][j] - p[i - 1][j - 1] + a[i - 1][j - 1];

    ll res = oo;
    int x, y;
    for(int i = w; i <= n; i++)
        for(int j = h; j <= m; j++){
            ll cur = p[i][j] - p[i - w][j] - p[i][j - h] + p[i - w][j - h];
            if(cur < res){
                res = cur;
                x = i - w;
                y = j - h;
            }
        }
    cout<<res<<el<<x + 1<<" "<<y + 1;
    return 0;
}