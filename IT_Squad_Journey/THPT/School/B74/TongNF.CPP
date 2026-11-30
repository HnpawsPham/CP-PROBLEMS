#include <bits/stdc++.h>
using namespace std;
using ll = unsigned long long;
using db = double;
#define el '\n'
#define vi vector<int>
#define vll vector<ll>
#define pii pair<int, int>
#define fi first
#define se second
#define taskname "TongNF"

const int maxn = 85;
ll p[maxn];

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin>>n;
    int a[n];
    for(int i = 0; i < n; i++)
        cin>>a[i];

    ll f0 = 0, f1 = 1;
    memset(p, 0, sizeof p);
    p[0] = f0;
    p[1] = f1;
    for(int i = 2; i < maxn; i++){
        ll f2 = f0 + f1;
        f0 = f1;
        f1 = f2;
        p[i] = p[i - 1] + f2;
    }
   
    for(int i= 0; i < n; i++)
        cout<<p[a[i]]<<" ";
    return 0;
}