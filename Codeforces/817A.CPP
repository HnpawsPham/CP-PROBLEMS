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

    int x1, y1, x2, y2, a, b;
    cin>>x1>>y1>>x2>>y2>>a>>b;

    int delx = abs(x2 - x1);
    int dely = abs(y2 - y1);
    if(delx % a || dely % b) 
        return cout<<"NO", 0;
        
    if((delx / a) % 2 == (dely / b) % 2)
        cout<<"YES";
    else cout<<"NO";
    return 0;
}