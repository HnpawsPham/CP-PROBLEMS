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

int n, m;
bool check[305][305];
int dy[4] = {-1, 0, 1, 0},
    dx[4] = {0, -1, 0, 1};

vi bfs(int x, int y, const vector<vi>& a){
    queue<pii> q;
    int tx = x, ty = y, bx = x, by = y;
    q.push({x, y});
    check[x][y] = 1;

    while(!q.empty()){
        auto [i, j] = q.front();
        q.pop();

        for(int x = 0; x< 4; x++){
            int i1=  i + dy[x];
            int j1 = j + dx[x];

            if(i1 < 0 || j1 < 0 || i1 == n || j1 == m || !a[i1][j1] || check[i1][j1])
                continue;

            tx = min(tx, i1);
            ty = min(ty, j1);
            bx = max(bx, i1);
            by = max(by, j1);

            check[i1][j1] = 1;
            q.push({i1, j1});
        }
    }
    return {tx, ty, bx, by};
}

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>n>>m;
    vector<vi> a(n, vi(m));
    for(int i = 0; i < n; i++)
        for(int j = 0; j < m; j++) cin>>a[i][j];

    memset(check, 0, sizeof check);
    vector<vi> res;

    for(int i = 0; i < n; i++)
        for(int j = 0; j < m; j++)
            if(a[i][j] && !check[i][j])
                res.push_back(bfs(i, j, a));    

    for(const vi& v : res){
        for(const int& x : v)
            cout<<x<<" ";
        cout<<el;
    }
    return 0;
}

// 3 3
// 1 0 0
// 0 1 1
// 0 1 1