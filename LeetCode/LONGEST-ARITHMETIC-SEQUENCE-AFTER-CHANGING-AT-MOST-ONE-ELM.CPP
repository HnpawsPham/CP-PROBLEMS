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
        freopen(taskname".INP", "s", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin>>n;
    int a[n];
    for(int i = 0; i < n; i++) cin>>a[i];

    int p[n], s[n];
    for(int i = 1; i < n; i++)
        p[i] = s[i] = 2;

    p[0] = s[n - 1] = 1;
    for(int i = 2; i < n; i++)
        if(a[i] - a[i - 1] == a[i - 1] - a[i -2])
            p[i] = p[i - 1] + 1;

    for(int i = n - 3; i >= 0; i--)
        if(a[i] - a[i + 1] == a[i + 1] - a[i + 2])
            s[i] = s[i + 1] + 1;

    int res = max(p[n - 2] + 1, s[1] + 1);
    for(int i = 1 ; i < n - 1; i++){
        res = max(res, p[i - 1] + 1);
        res = max(res, s[i + 1] + 1);

        if((a[i + 1] - a[i - 1]) % 2) 
            continue;
        
        int d = (a[i + 1] - a[i - 1]) / 2;
        int l = (i >= 2 && a[i - 1] - a[i - 2] == d) ? p[i - 1] : 1;
        int r = (i + 2 < n && a[i + 2] - a[i + 1] == d) ? s[i + 1] : 1;
        res = max(res, l + 1 + r);
    }
    cout<<res;
    return 0;
}

// 5
// 9 7 5 10 1

// 4
// 1 2 6 7