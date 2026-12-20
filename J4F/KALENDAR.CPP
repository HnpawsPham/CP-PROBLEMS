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

    cout<<"+---------------------+"<<el;
    
    int d = 1;
    for(int i = 0; d <= n; i++){
        cout<<'|';
        int j = 0;

        if(i == 0){
            for(; j < k - 1; j++)
                cout<<"...";
        }

        for(; j < 7; j++){
            if(d <= n){
                if(d < 10) cout<<".."<<d;
                else cout<<'.'<<d;
            }
            else cout<<"...";
            d++;
        }
        cout<<'|'<<el;
    }   
    cout<<"+---------------------+"<<el;
    return 0;
}