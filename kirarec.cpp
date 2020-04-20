#include<iostream>
#include<limits>
using namespace std;

/* Declare all variables */
int length, i, j, k;
char str[200];
long long int basic_dp[200][200] = {0}, final_dp[200][200] = {0}, num = 100000;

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

void recurse(int i, int j) {
	cout<<"inside "<<i<<" "<<j<<endl;
	recurse(i+2, j);
}

int main() {
	
	/* Get all inputs */
	cin>>length;
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	cin.getline(str, 200);
	
	for(i=0; i<length; i++)
		for(j=0; j<length; j++) {
			if(i >= j)
				basic_dp[i][j] = 0;	//invalid indexes & diags
			else if((j-i+1) % 2 == 1)
				basic_dp[i][j] = 0;	//odd length strings
			else if(j-i+1 == 2) {
				basic_dp[i][j] = calcBase(str[i], str[j]);	//base case
				cout<<"basic dp of "<<i<<","<<j<<" is -> "<<basic_dp[i][j]<<endl;
			}
			final_dp[i][j]=basic_dp[i][j];
		}
	/* Dynamic Programming, Bitch! */	
	for(k=3; k<length; k+=2)
		for(i=0, j=i+k; j<length; i++, j++) {
			basic_dp[i][j] = (calcBase(str[i], str[j]) * final_dp[i+1][j-1]) % num;
			final_dp[i][j] = (basic_dp[i][j] /*+ recurse(i,j)*/) % num;
			cout<<"final dp of "<<i<<","<<j<<" is -> "<<final_dp[i][j]<<endl;
		}
			
	/* Final solution */
	cout<<final_dp[0][length-1];
	return 0;
} 
