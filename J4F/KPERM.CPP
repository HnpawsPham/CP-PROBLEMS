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

    int n, k;
    cin>>n>>k;
    int a[n];
    a[0] = n;

    bool check[n + 1];
    memset(check, 0, sizeof check);
    check[n] = 1;

    int j = 1, d = n - 1;
    for(int i = 1; i < k; i++){
        if(j % 2)
            a[j] = a[j - 1] - d;
        else a[j] = a[j - 1] + d;
        check[a[j]] = 1;
        j++;
        d--;
    }

    vi b;
    for(int i = 1; i <= n; i++)
        if(!check[i]) b.push_back(i);
    if(k % 2 == 0) reverse(b.begin(), b.end());

    for(; j < n; j++){
        a[j] = b.back();
        b.pop_back();
    }

    for(int i = 0; i < n; i++) 
        cout<<a[i]<<" ";
    return 0;
}