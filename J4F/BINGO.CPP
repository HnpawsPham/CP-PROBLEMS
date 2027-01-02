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

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin>>n;
    string name[n];
    int a[n][5][5];
    for(int i = 0; i < n; i++){
        cin>>name[i];
        for(int j = 0; j < 5; j++)
            for(int k = 0; k < 5; k++)
                cin>>a[i][j][k];
    }

    cin>>m;
    bool call[91];
    memset(call, 0, sizeof call);
    for(int i = 0; i < m; i++){
        int x;
        cin>>x;
        call[x] = 1;
    }

    vector<string> res;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < 5; j++)
            for(int k = 0; k < 5; k++)
                if(call[a[i][j][k]]) 
                    a[i][j][k] = 0;
                else a[i][j][k] = 1;

        bool check = 0;
        //row
        for(int j = 0; j < 5; j++){
            bool ok = 0;
            for(int k = 0; k < 5 && !ok; k++)
                ok |= a[i][j][k];

            if(!ok){
                check = 1;
                res.push_back(name[i]);
                break;
            }
        }
        if(check) continue;
        //col
        for(int j = 0; j < 5; j++){
            bool ok = 0;
            for(int k = 0; k < 5 && !ok; k++)
                ok |= a[i][k][j];

            if(!ok){
                check = 1;
                res.push_back(name[i]);
                break;
            }
        }
        if(check) continue;

        //diagonal
        bool d1 = 0, d2 = 0;
        for(int j = 0; j < 5; j++){
            d1 |= a[i][j][j];
            d2 |= a[i][j][4 - j];
        }
        if(!d1 || !d2) res.push_back(name[i]);
    }

    cout<<res.size()<<el;
    for(const string& x : res) cout<<x<<el;
    return 0;
}