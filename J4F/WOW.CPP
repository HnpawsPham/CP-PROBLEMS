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

    int n;
    cin>>n;
    char a[2][n];
    for(int i = 0; i < 2; i++)
        for(int j = 0; j < n; j++)
            cin>>a[i][j];

    bool hasv = 0;
    string res = "";
    for(int i = 0; i < n; i++){
        if(a[0][i] == '/'){ 
            if(!hasv){
                hasv = 1;
                res.push_back('v');
            }
            else{
                res.pop_back();
                res.push_back('w');
                hasv = 0;
            }
        }
        else if(i > 0 && a[0][i] == '.' && a[0][i - 1] == '/')
            hasv = 0;
    }
    cout<<res;
    return 0;
}