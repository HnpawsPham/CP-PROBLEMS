#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using db = double;
#define el '\n'
#define vi vector<int>
#define vll vector<ll>
#define pii pair<int, int>
#define piii pair<int, pii>
#define fi first
#define se second
//#define taskname ""

int n, m;
const int maxn = 505;
int dy[4] = {-1, 0, 1, 0},
    dx[4] = {0, -1, 0, 1};

char a[maxn][maxn];
int dis[maxn][maxn], maxx[maxn][maxn];

bool valid(int i, int j){
    return i >= 0 && i < n && j >= 0 && j < m;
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
    queue<pii> q;
    memset(dis, -1, sizeof dis);
    int stx, sty, enx, eny;

    for(int i = 0; i < n; i++)
        for(int j = 0; j < m; j++){
            cin>>a[i][j];
            if(a[i][j] == 'V'){
                stx = i;
                sty = j;
            }
            else if(a[i][j] == 'J'){
                enx = i;
                eny = j;
            }
            else if(a[i][j] == '+'){
                dis[i][j] = 0;
                q.push({i, j});
            }
        }

    while(!q.empty()){
        auto [i, j] = q.front();
        q.pop();

        for(int x = 0; x < 4;x++){
            int i1 = i + dy[x];
            int j1 = j + dx[x];

            if(!valid(i1, j1) || dis[i1][j1] != -1)
                continue;

            dis[i1][j1] = dis[i][j] + 1;
            q.push({i1, j1});
        }
    }

    memset(maxx, -1, sizeof maxx);
    priority_queue<piii> pq;
    maxx[stx][sty] = dis[stx][sty];
    pq.push({dis[stx][sty], {stx, sty}});

    while(!pq.empty()){
        auto [val, cur] = pq.top();
        pq.pop();
        auto [i, j] = cur;

        if(val < maxx[i][j]) continue;
        if(i == enx && j == eny)
            break;

        for(int x = 0; x < 4; x++){
            int i1 = i + dy[x];
            int j1 = j + dx[x];

            if(!valid(i1, j1)) continue;
            if(min(dis[i1][j1], maxx[i][j]) > maxx[i1][j1]){
                maxx[i1][j1] = min(dis[i1][j1], maxx[i][j]);
                pq.push({maxx[i1][j1], {i1, j1}});
            }
        }
    }
    cout<<maxx[enx][eny];
    return 0;
}