#include <bits/stdc++.h>
using namespace std;

int t, a, b, c, m;
bool d, e, f;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>a>>b>>c;
		m=max(a, max(b, c));
		if(a==m){
			d=true;
		}
		else{
			d=false;
		}
		if(b==m){
			e=true;
		}
		else{
			e=false;
		}
		if(c==m){
			f=true;
		}
		else{
			f=false;
		}
		if(d && !e && !f){
			cout<<0<<" "<<m-b+1<<" "<<m-c+1<<endl;
		}
		else if(!d && e && !f){
			cout<<m-a+1<<" "<<0<<" "<<m-c+1<<endl;
		}
		else if(!d && !e && f){
			cout<<m-a+1<<" "<<m-b+1<<" "<<0<<endl;
		}
		else{
			cout<<m-a+1<<" "<<m-b+1<<" "<<m-c+1<<endl;
		}
	}
}
