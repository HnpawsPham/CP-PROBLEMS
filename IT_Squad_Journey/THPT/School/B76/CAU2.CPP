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
#define taskname "CAU2"

int a, b;

int calc(int x){
    int sum = 0;
    while(x > 0){
        sum += (x % 10);
        x /= 10;
    }
    return sum;
}

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>a>>b;
    int gcd = __gcd(a, b);

    int maxx = -1;
    for(int i = 1; i * i <= gcd; i++){
        if(gcd % i) continue;

        maxx = max(maxx, calc(i));
        if(gcd / i != i)
            maxx = max(maxx, calc(gcd / i));
    }
    cout<<maxx;
    return 0;
}