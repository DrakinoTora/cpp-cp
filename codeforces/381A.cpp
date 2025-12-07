#include <bits/stdc++.h>
using namespace std;

int n, c[1234], s, d, L, R;

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>c[i];
	}
	L=1;
	R=n;
	for(int i=1; i<=n; i++){
		if(i%2==1){
			s+=max(c[L], c[R]);
			if(c[L]>c[R]){
				L+=1;
			}
			else{
				R-=1;
			}
		}
		else{
			d+=max(c[L], c[R]);
			if(c[L]>c[R]){
				L+=1;
			}
			else{
				R-=1;
			}
		}
	}
	cout<<s<<" "<<d<<endl;
}
