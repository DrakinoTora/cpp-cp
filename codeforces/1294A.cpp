#include <bits/stdc++.h>
using namespace std;

int t, a, b, c, n, m;
bool d[10005];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>a>>b>>c>>n;
		m=max(a, max(b, c));
		if((n-(m-a)-(m-b)-(m-c))>=0){
			if((n-(m-a)-(m-b)-(m-c))%3==0){
				d[i]=true;
			}
		}
	}
	for(int i=1; i<=t; i++){
		if(d[i]==true){
			cout<<"YES"<<endl;
		}
		else{
			cout<<"NO"<<endl;
		}
	}
}
