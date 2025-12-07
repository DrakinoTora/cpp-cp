#include <bits/stdc++.h>
using namespace std;

int n;
string p[1005];
bool b;

int main(){
	cin>>n;
	b=false;
	for(int i=1; i<=n; i++){
		cin>>p[i];
		if(!b){
			if(p[i][0]=='O' && p[i][1]=='O'){
				p[i][0]='+';
				p[i][1]='+';
				b=true;
			}
			else if(p[i][3]=='O' && p[i][4]=='O'){
				p[i][3]='+';
				p[i][4]='+';
				b=true;
			}
		}
	}
	if(!b){
		cout<<"NO"<<endl;
	}
	else{
		cout<<"YES"<<endl;
		for(int i=1; i<=n; i++){
		cout<<p[i]<<endl;
	}
	}
}
