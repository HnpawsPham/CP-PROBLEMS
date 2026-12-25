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

char order[4] = {'^', '>', 'v', '<'};

int getpos(const char& x){
    for(int i = 0; i < 4; i++)
        if(x == order[i])
            return i;
    return 0;
}

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    char a, b;
    int n;
    cin>>a>>b>>n;

    int posa = getpos(a);
    bool ok1 = 0, ok2 = 0;
    n %= 4;
    if(order[(posa + n) % 4] == b)
        ok1 = 1;
    if(order[(posa - n + 4) % 4] == b)
        ok2 = 1;

    if(ok1 && ok2) cout<<"undefined";
    else if(ok1) cout<<"cw";
    else cout<<"ccw";
    return 0;
}