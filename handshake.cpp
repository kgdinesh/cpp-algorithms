#include<iostream>
using namespace std;
int main() {
	/* Variable declarations */
	int i, j, k, t, inp[5000];
	long long int dp[5001] = {0};
	long num = 1000000007;
	
	/* Get inputs */
	cin>>t;
	for(i=0;i<t;i++) {
		cin>>inp[i];
	}
	
	/* Base cases */
	dp[0]=1; dp[2]=1;
	
	for(k=0; k<t; k++) {
		if(inp[k]%2 == 1) {
			cout<<0<<endl;
		} else {
			for(i=4; i<=inp[k]; i+=2)
				if(dp[i] == 0) {	//Compute only if not calculated already..
					for(j=1; j+1<=i; j+=2)
						dp[i] += ((dp[j-1] * dp[i-j-1]) % num);
					dp[i] %= num;
				}
			cout<<dp[inp[k]]<<endl;
		}
	}
}
