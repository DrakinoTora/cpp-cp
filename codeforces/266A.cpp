#include <bits/stdc++.h>
using namespace std;

int n, d;
string c;

int main(){
	cin>>n>>c;
	for(int i=0; i<n; i++){
		if(c[i-1]==c[i]){
			d++;
		}
	}
	cout<<d<<endl;
}
