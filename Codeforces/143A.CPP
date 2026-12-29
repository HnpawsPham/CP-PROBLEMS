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

    int r1, r2, c1, c2, d1, d2;
    cin>>r1>>r2>>c1>>c2>>d1>>d2;

    int a[9];
    for(int i = 0; i < 9; i++)
        a[i] = i + 1;

    // 0 1
    // 2 3
    do{
        if(a[0] + a[1] == r1 && a[2] + a[3] == r2
        && a[0] + a[2] == c1 && a[1] + a[3] == c2
        && a[0] + a[3] == d1 && a[1] + a[2] == d2){
            cout<<a[0]<<" "<<a[1]<<el<<a[2]<<" "<<a[3];
            return 0;
        }
    } while(next_permutation(a, a + 9));
    cout<<-1;
    return 0;
}