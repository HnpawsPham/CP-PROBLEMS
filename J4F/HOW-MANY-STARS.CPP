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

int n, m, tc = 1;
int a[11];

int row[5] = {
    {1, 3, 6, 9},
    {1, 4, 7, 10},
    {2, 3, 4, 5},
    {2, 6, 8, 10},
    {5, 7, 8, 9}
};

bool check(int rid){
    int sum = 0;
    for(int i = 0; i < 4; i++)
        sum += row[rid][i];
    return sum == n;
}

int res;
void exe(int i, const vi& pos){
    if(i == 5){
        return;
    }

    for(int j = 0; j < m; j++){
        for(int x = 0; x <= 50; x++){
            int tmp = a[pos[j]];
            a[pos[j]] = x;
            exe(i + 1, pos);
            a[pos[j]] = tmp;
        }
    }
}

int sol(){
    cin>>n;
    memset(a, 0, sizeof a);
    for(int i = 1; i <= 10; i++) cin>>a[i];

    int sum = 0;
    vi pos;
    for(int i = 1; i <= 10; i++){
        if(a[i] >= 0) sum += a[i];
        else pos.push_back(i);
    }

    m = pos.size();
    res = 0;

    exe(0, pos);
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