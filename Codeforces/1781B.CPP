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

int tc = 1;
const int maxn = 2e5 + 5;
int a[maxn];

int sol(){
    int n;
    cin>>n;
    memset(a, 0, sizeof a);
    for(int i= 0; i < n; i++) cin>>a[i];   
    sort(a, a + n);

    int res = a[0] > 0;
    for(int i = 0; i < n; i++){
        if(a[i] <= i && (i == n - 1 || a[i + 1] > i + 1))
            res++;
    }
    return res;
}

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>tc;
    while(tc--){
        cout<<sol()<<el;
    }
    return 0;
}