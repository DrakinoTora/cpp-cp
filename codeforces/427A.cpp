#include <bits/stdc++.h>
using namespace std;

int n, m, p, k;

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>m;
		if(m>0){
			p+=m;
		}
		if(m<0){
			if(p>0){
				p--;
			}
			else{
				k++;
			}
		}
	}
	cout<<k<<endl;
}
