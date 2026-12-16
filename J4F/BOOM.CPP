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
//#define taskname ""

int n, m, k;
const int maxn = 1e5 + 5;
vector<vector<char>> a;
vector<vi> r;

bool check(int t){
    int cnt = 0;
    for(int i = 0; i < n; i++)
        for(int j = 0; j < m;){
            if(a[i][j] == 'x'){
                j = min(j + 2 * t + 1, r[i][j] + 1);
                cnt++;
            }
            else j++;
            if(cnt > k) return 0;
        }
    return 1;
}

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>n>>m>>k;
    a.resize(n, vector<char>(m));
    r.resize(n, vi(m));

    for(int i = 0; i < n; i++) 
        for(int j = 0; j < m; j++){
            cin>>a[i][j];
            r[i][j] = m + 1;
        }

    for(int i = 0; i < n; i++){
        int last = 0;
        for(int j = 0; j < m; j++)
            if(a[i][j] == '#'){
                while(last < j)    
                    r[i][last++] = j;
                last = j + 1;
            }
    }

    int l = 0, r = m + 1, mid, res = -1;
    while(l <= r){
        mid = (l + r) / 2;
        if(check(mid)){
            r = mid - 1;
            res = mid;
        }
        else l = mid + 1;
    }
    cout<<res;
    return 0;
}