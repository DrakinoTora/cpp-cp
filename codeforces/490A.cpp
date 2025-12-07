#include <bits/stdc++.h>
using namespace std;

int n, t[5005], k[5005], m[5005], o[5005], a, b, c, d, e, f;

int main(){
	cin>>n;
	a=1;
	b=1;
	c=1;
	for(int i=1; i<=n; i++){
		cin>>t[i];
		if(t[i]==1){
			k[a]=i;
			a++;
			d++;
		}
		if(t[i]==2){
			m[b]=i;
			b++;
			e++;
		}
		if(t[i]==3){
			o[c]=i;
			c++;
			f++;
		}
	}
	cout<<min(d, min(e, f))<<endl;
	for(int i=1; i<=min(d, min(e, f)); i++){
		cout<<k[i]<<" "<<m[i]<<" "<<o[i]<<endl;
	}
}
