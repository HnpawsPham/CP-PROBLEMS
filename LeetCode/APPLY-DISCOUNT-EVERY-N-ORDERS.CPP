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

#define vi vector<int>

class Cashier {
public:
    int k;
    int sale, cnt = 0;
    int mp[205];

    Cashier(int n, int discount, vector<int>& a, vector<int>& cost) {
        k = n;
        sale = discount;
        memset(mp, -1, sizeof mp);

        int sz = a.size();
        for(int i = 0; i < sz; i++)
            mp[a[i]] = cost[i];
    }
    
    double getBill(vector<int> id, vector<int> amount) {
        double sum = 0.0;
        int n = id.size();
        cnt++;
        for(int i = 0; i < n; i++)
            sum += mp[id[i]] * amount[i];

        if(cnt % k == 0)
            return sum * ((100.0 - sale) / 100.0);
        return sum;
    }
};

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    return 0;
}