#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
long n, a[1414], b[1414], answer[2000000];
int main() {
	long q, r, c, k, i, l;
	
	cin>>n;
	for(i=0; i<n; i++) {
		scanf("%ld", &a[i]);
		b[i] = a[i];
	}
	cin>>q;
	for(i=0; i<q; i++) {
		scanf("%ld %ld", &r, &c);
		if(r == c)
			answer[i] = a[r-1];
		else {
			for(k=r-1, l=0; k<c; k++, l++)
				b[l] = a[k];
			sort(b, b+l);
			answer[i] = (l%2 == 0) ? b[(l/2) - 1] : b[(l-1)/2];
		}
	}
	
	for(i=0; i<q; i++)
		printf("%ld\n", answer[i]);
	return 0;
}
