#include <bits/stdc++.h>
using namespace std;

int t, n;
string x, a[10005], b[10005];
bool d;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>x;
		d=false;
		for(int j=0; j<n; j++){
			a[i]+='0';
			b[i]+='0';
		}
		for(int j=0; j<n; j++){
			if(x[j]=='0'){
				a[i][j]='0';
				b[i][j]='0';
			}
			else if(x[j]=='1'){
				if(d){
					a[i][j]='0';
					b[i][j]='1';
				}
				else{
					a[i][j]='1';
					b[i][j]='0';
					d=true;
				}
			}
			else{
				if(d){
					a[i][j]='0';
					b[i][j]='2';
				}
				else{
					a[i][j]='1';
					b[i][j]='1';
				}
			}
		}
		cout<<a[i]<<endl<<b[i]<<endl;
	}
}
