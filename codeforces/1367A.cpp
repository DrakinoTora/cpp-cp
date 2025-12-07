#include <bits/stdc++.h>
using namespace std;

int n, L;
string b;

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>b;
		L=b.length();
		for(int j=0; j<L; j++){
			if(j%2==0){
				cout<<b[j];
				if(j==L-1){
					cout<<endl;
				}
			}
			else{
				if(j==L-1){
					cout<<b[j]<<endl;
				}
			}
		}
	}
}
