#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;
int n, a[1414], cache[1414][1414] = {0};
int minGreatherThanMedian(int left, int right, int median, int num) {
	int min = num;
	for(int i=left; i<=right; i++) {
		if(a[i]>median && a[i]<min)
			min = a[i];
	}
	return min;
}

int maxLessThanMedian(int left, int right, int median, int num) {
	int max = num;
	for(int i=left; i<=right; i++) {
		if(a[i]<median && a[i]>max)
			max = a[i];
	}
	return max;
}

int compute(int left, int right) {
	int result, tmp;
	if(cache[left][right] != 0) {
		return cache[left][right];
	}
	else if(left == right)
		result = a[left];
	else if(right - left == 1)
		result = a[left] < a[right] ? a[left] : a[right];
	else if(left > right)
		return compute(right, left);
	else {
		tmp = compute(left+1, right-1);
		if(((a[left] < tmp) &&  (tmp < a[right])) || ((a[right] < tmp) && (tmp < a[left])))
			result = tmp;		
		else if(a[left] < tmp && a[right] < tmp)
			result = maxLessThanMedian(left+1, right-1, tmp, a[left] > a[right] ? a[left] : a[right]);
		else
			result = minGreatherThanMedian(left+1, right-1, tmp, a[left] < a[right] ? a[left] : a[right]);
	}
	//cout<<"compute("<<left<<","<<right<<") is "<<result<<endl;	
	cache[left][right] = result;	
	return result; 
}


int main() {
	int q, r, c, i;
	
	cin>>n;
	for(i=0; i<n; i++) {
		scanf("%d", &a[i]);
	}
	
	cin>>q;
	for(i=0; i<q; i++) {
		scanf("%d %d", &r, &c);
		//cout<<"next is "<<r-1<<" "<<c-1<<endl;
		printf("%d\n", compute(r-1,c-1));
	}
	return 0; 
}
