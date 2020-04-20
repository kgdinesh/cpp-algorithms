#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main() {
	long n, m, i, src, dest, max, pos;
	
	/* get all inputs */
	cin>>n>>m;
	vector< vector<long> > adjlist(n);	
	for(i=0;i<m;i++) {
		cin>>src>>dest;
		adjlist[src].push_back(dest);
		adjlist[dest].push_back(src);	//friendship is symmetric!
	}
	
	//sort all the friend list
	for(i=0; i<n; i++) {
		sort(adjlist[i].begin(), adjlist[i].end());
	}
	
	long count=0;
	vector<long> friends, tofriend, tmp;
	while(count < n) {
		
		//find person with max friends
		max = adjlist[0].size();
		for(i=0; i<n; i++)
			if(adjlist[i].size() > max) {
				max = adjlist[i].size();
				pos = i;
			}
			
		//friend him
		tofriend.push_back(pos);
		friends.push_back(pos);
		friends.insert(friends.end(), adjlist[pos].begin(), adjlist[pos].end());
		//sort friends
		sort(friends.begin(), friends.end());
		count+=friends.size();
		
		if(count >= n)	//OMG WTF
			break;
		
		//update friend list
		for(i=0; i<n; i++) {
			tmp.clear();
			set_difference(adjlist[i].begin(), adjlist[i].end(), friends.begin(), friends.end(), back_inserter(tmp));
			adjlist[i].clear();
			adjlist[i].insert(adjlist[i].end(), tmp.begin(), tmp.end());
		}
		friends.clear();
	}
	
	cout<<tofriend.size()<<endl;
	for(i = 0; i<tofriend.size(); i++)
		cout<<tofriend[i]<<" ";
	
	return 0;
}
