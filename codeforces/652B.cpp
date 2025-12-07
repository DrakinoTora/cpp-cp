#include <bits/stdc++.h>
using namespace std;

int n, a;
vector <int> v;

int main(){
	cin>>n;
	for(int i=0; i<n; i++){
		cin>>a;
		v.push_back(a);
	}
	sort(v.begin(), v.end());
	for(int i=0; i<n; i++){
		if(i%2==0){
			cout<<v[i/2];
		}
		else{
			cout<<v[n-(i/2+1)];
		}
		cout<<" ";
	}
	cout<<endl;
}
