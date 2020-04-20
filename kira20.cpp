#include<iostream>
#include<limits>
using namespace std;

int calcBase(char first, char second) {
	if(first == '?')
		return (second == '?') ? 3 : ((second == 'a' || second == 'b' || second == 'c') ? 1 : 0);
	else if(first == 'A')
		return (second == '?' || second == 'a') ? 1 : 0;
	else if(first == 'B')
		return (second == '?' || second == 'b') ? 1 : 0;
	else if(first == 'C')
		return (second == '?' || second == 'c') ? 1 : 0;
	else
		return 0;
}

int main() {
	/* Declare all variables */
	int length, i, j, k;
	long long int dp[200][200] = {0}, num = 100000;
	char str[200];	
	
	/* Get all inputs */
	cin>>length;
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	cin.getline(str, 201);
	
	for(i=0; i<length; i++)
		for(j=0; j<length; j++) {
			if(i >= j)
				dp[i][j] = 0;	//invalid indexes & diags
			else if((j-i+1) % 2 == 1)
				dp[i][j] = 0;	//odd length strings
			else if(j-i+1 == 2) {
				dp[i][j] = calcBase(str[i],str[j]);	//base case
			cout<<"dp of "<<i<<","<<j<<" is -> "<<dp[i][j]<<endl;
			}
		}
	/* Dynamic Programming, Bitch! */	
	for(k=3; k<length; k+=2)
		for(i=0, j=i+k; j<length; i++, j++) {
			dp[i][j] += (calcBase(str[i],str[j]) * dp[i+1][j-1]) % num;	//whole string is a special sequence
			/* concatenations */
			dp[i][j] += (dp[i][j-2] * dp[j-1][j]) % num;
			if(i+2 != j-1)
				dp[i][j] += (dp[i][i+1] * dp[i+2][j]) % num;
			dp[i][j] %= num;
			cout<<"dp of "<<i<<","<<j<<" is -> "<<dp[i][j]<<endl;
		}
			
	/* Final solution */
	cout<<dp[0][length-1];
	return 0;
}
