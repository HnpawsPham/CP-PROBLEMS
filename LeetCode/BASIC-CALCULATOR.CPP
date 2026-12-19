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

    string s;
    getline(cin, s);

    s.push_back(' ');
    int n = s.length();
    stack<long> st;
    stack<int> op, sign;

    string x = "";
    sign.push(1);

    for(int i = 0; i < n; i++) {
        if('0' <= s[i] && s[i] <= '9')
            x.push_back(s[i]);
        else{
            if(!x.empty()) {
                st.push(stol(x));
                x = "";

                if(!op.empty()) {
                    long sum = 1L * st.top() * op.top();
                    st.pop();
                    op.pop();

                    if(!st.empty()) {
                        sum += st.top();
                        st.pop();
                    }
                    st.push(sum);
                }
            }
            if(s[i] == '+')
                op.push(sign.top());
            else if(s[i] == '-')
                op.push(-sign.top());
            else if(s[i] == '(')
                sign.push(op.empty() ? sign.top() : op.top());
            else if(s[i] == ')')
                sign.pop();
        }
    }

    long res = st.top();
    st.pop();

    if(!st.empty())
        res = 1L * res * op.top() + st.top();
    cout<<res;
    return 0;
}