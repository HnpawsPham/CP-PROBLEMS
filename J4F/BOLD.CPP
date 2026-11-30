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
const int maxn = 105;
char a[maxn][maxn], res[maxn][maxn];

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>n>>m;
    for(int i = 0; i < n; i++)
        for(int j = 0; j < m; j++){
            cin>>a[i][j];
            res[i][j] = a[i][j];
        }

    for(int i = 0; i < n ;i++)
        for(int j = 0; j < m; j++)
            if(a[i][j] == '#') 
                res[i][j + 1] = res[i + 1][j] = res[i + 1][j + 1] = '#';

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++)
            cout<<res[i][j];
        cout<<el;
    }
    return 0;
}