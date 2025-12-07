#include <bits/stdc++.h>
using namespace std;

int n, a, b, c, na, nb, nc, k, ans, ANS;

int main(){
	cin>>n>>a>>b>>c;
	na=n/a;
	nb=n/b;
	nc=n/c;
	for(int i=0; i<=na; i++){
		for(int j=0; j<=nb; j++){
			k=(n-a*i-b*j)/c;
			if((n-a*i-b*j)%c==0){
				if(k>=0){
					ans=i+j+k;
					if(ans>ANS){
						ANS=ans;
					}
				}
			}
		}
	}
	cout<<ANS<<endl;
}
