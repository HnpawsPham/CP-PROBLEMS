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

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* a, ListNode* b) {
        node tmp = new ListNode(0);
        node res = tmp;
        
        int rem = 0;
        while(a != nullptr || b != nullptr || rem){
            int sum = rem;
            if(a != nullptr){
                sum += a->val;
                a = a->next;
            }
            if(b != nullptr){
                sum += b->val;
                b = b->next;
            }

            tmp->next = new ListNode(sum % 10);
            rem = sum / 10;
            tmp = tmp->next;
        }        
        return res->next;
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