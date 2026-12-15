#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define PI 4.0*atan(1.0)
#define cy cout << "YES\n"
#define cn cout << "NO\n" 
#define all(v) v.begin(), v.end()
#define ss second
#define ff first

class Solution {
public:
    bool isUgly(ll n) {
        if(n <= 0) return false; 
        for(ll p: {2, 3, 5}) {
            while(n%p == 0) n /= p;
        }
        return n == 1;
    }
};