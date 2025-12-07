#include <bits/stdc++.h>
using namespace std;

int t, n[405], a, p[405][55], c;
bool b[55];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n[i];
		c=1;
		for(int j=1; j<=55; j++){
			b[j]=false;
		}
		for(int j=1; j<=2*n[i]; j++){
			cin>>a;
			if(!b[a]){
				p[i][c]=a;
				b[a]=true;
				c++;
			}
		}
	}
	for(int i=1; i<=t; i++){
		for(int j=1; j<=n[i]; j++){
			cout<<p[i][j];
			if(j!=n[i]){
				cout<<" ";
			}
			else{
				cout<<endl;
			}
		}
	}
}
