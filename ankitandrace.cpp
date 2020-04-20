#include<iostream>
#include<algorithm>
using namespace std;

#define ll long long int
#define MOD 1000000007

ll strengths[100000], ans[100];

int main() {
	int t, i;
	long n, k, j, l;

	cin>>t;
	
	for(i=0; i<t; i++) {
	
		cin>>n>>k;
		ans[i] = 0;
		
		for(j=0; j<n; j++) {
			cin>>strengths[j];
		}	
		if(k == 1) {
			for(j=0; j<n; j++) {
				ans[i] += (strengths[j] % MOD);
			}
			ans[i] %= MOD;
		} else {
			sort(strengths, strengths + n);
			if(k<n) {
				for(l=0; l<=n-k; l++) {
					ans[i] += ((strengths[l] * (n-k-l+1)) % MOD);
				}
			ans[i] %= MOD;				
			} else {
				ans[i] = strengths[0] % MOD; 
			}
		}
	}
	
	for(i=0; i<t; i++) {
		cout<<ans[i]<<endl;
	}
	return 0;
}
