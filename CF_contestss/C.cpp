#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int t;
    cin >> t; // Input the number of test cases
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> ans(3,0);
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        vector<int> b(a); 
        swap(b[0], b[k - 1]);
        for (int j = 1; j < n; ++j) {
            if (b[j] < b[0]) 
                ans[0]++;
            else 
                break;
        }
        for (int i = 0; i < n; i++) {
            if (a[i] > a[k - 1]) {
                swap(a[k - 1], a[i]);
                break;
            }
        }
        int idx = 0;
        for (int i = 1; i < n; ++i) {
            if (idx == -1) {
	                idx = i;
            } else if (a[i] > a[idx]) {
                idx = i;
            }
            if (a[idx] == b[0]) {
                ans[1]++;
            }
        }
        ans[2]=max(ans[1],ans[0]);
        cout<<ans[2]<<endl;
    }
    return 0;
}