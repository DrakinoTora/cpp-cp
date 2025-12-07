#include <bits/stdc++.h>
using namespace std;

int t, a, b, c;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>a>>b>>c;
		if(abs(a-b)==1){
			cout<<-1<<endl;
		}
		else if(a>2*abs(a-b) || b>2*abs(a-b) || c>2*abs(a-b)){
			cout<<-1<<endl;
		}
		else{
			if(c<=abs(a-b)){
				cout<<abs(a-b)+c<<endl;
			}
			else{
				cout<<c-abs(a-b)<<endl;
			}
		}
		
	}
}
