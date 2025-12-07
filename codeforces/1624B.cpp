#include <bits/stdc++.h>
using namespace std;

int t, a, b, c, p, q, r;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>a>>b>>c;
		p=b-a;
		q=c-b;
		r=c-a;
		if((b+p)%c==0 && (b+p)/c>0){
			cout<<"YES"<<endl;
		}
		else if((b-q)%a==0 && (b-q)/a>0){
			cout<<"YES"<<endl;
		}
		else if(r%2==0 && (a+r/2)%b==0 && (a+r/2)/b>0){
			cout<<"YES"<<endl;
		}
		else if(r%2==0 && (c-r/2)%b==0 && (c-r/2)/b>0){
			cout<<"YES"<<endl;
		}
		else{
			cout<<"NO"<<endl;
		}
	}
}
