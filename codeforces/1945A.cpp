#include <bits/stdc++.h>
using namespace std;

int t, a, b, c;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>a>>b>>c;
		while(b%3!=0){
			b++;
			c--;
		}
		if(c<0){
			cout<<-1<<endl;
		}
		else{
			if(c%3==0){
				cout<<a+(b/3)+(c/3)<<endl;
			}
			else{
				cout<<a+(b/3)+(c/3)+1<<endl;
			}
		}
	}
}
