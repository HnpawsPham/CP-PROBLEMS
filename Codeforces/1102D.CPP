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
    string s;
    cin>>n>>s;
    
    int cnt[3] = {0, 0, 0};
    for(const char& x : s)
        cnt[x - '0']++; 

    for(char& x : s){
        if(cnt[x - '0'] <= n / 3) continue;
        if(x == '1'){
            if(cnt[0] < n / 3){
                x = '0';
                cnt[0]++;   
                cnt[1]--; 
            } 
        }
        else if(x == '2'){
            if(cnt[0] < n / 3){
                x = '0';
                cnt[0]++;
                cnt[2]--;    
            } 
        }
    }

    for(char& x : s){
        if(cnt[x - '0'] <= n / 3) continue;

        if(x == '2'){
            if(cnt[1] < n / 3){
                x = '1';
                cnt[1]++;   
                cnt[2]--; 
            } 
        }
    }

    for(int i = n - 1; i >= 0; i--){
        char& x = s[i];
        if(cnt[x - '0'] <= n / 3) continue;

        if(x == '0'){
            if(cnt[2] < n / 3){
                x = '2';
                cnt[2]++;
                cnt[0]--;    
            } 
            else if(cnt[1] < n / 3){
                x = '1';
                cnt[1]++;
                cnt[0]--;
            }
        }  
        else if(x == '1'){
            if(cnt[2] < n / 3){
                x = '2';
                cnt[2]++;
                cnt[1]--;    
            } 
        }
    }
    cout<<s;
    return 0;
}