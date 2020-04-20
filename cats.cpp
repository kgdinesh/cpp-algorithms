#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
#define ll long long int
long strength[1000000], calorie[1000000];
int main() {
	long n;
	long i;
	ll tmp;
	
	cin>>n;
	for(i=0; i<n; i++) {
		scanf("%ld", &strength[i]);
	}
	for(i=0; i<n; i++) {
		scanf("%ld", &calorie[i]);
	}
	sort(strength, strength + n);
	sort(calorie, calorie + n);
	tmp = 0;
	for(i=0; i<n; i++)
		tmp += strength[i] * calorie[i];
	cout<<tmp;
	return 0;
}
