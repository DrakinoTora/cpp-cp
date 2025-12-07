#include <bits/stdc++.h>
using namespace std;

int s[31650], i, c[1005], q[35], t, n, ans;

int sc_s(int x){
	int L=1;
	int R=31622;
	int ret=1;
	while(L<=R){
		int mid=(L+R)/2;
		if(L==R){
			if(x<s[mid]){
				return mid-1;
			}
			else{
				return mid;
			}
		}
		if(x==s[mid]){
			return mid;
		}
		else if(x<s[mid]){
			R=mid-1;
		}
		else{
			L=mid+1;
			ret=L-1;
		}
	}
	return ret;
}

int sc_c(int x){
	int L=1;
	int R=1000;
	int ret=1;
	while(L<=R){
		int mid=(L+R)/2;
		if(L==R){
			if(x<c[mid]){
				return mid-1;
			}
			else{
				return mid;
			}
		}
		if(x==c[mid]){
			return mid;
		}
		else if(x<c[mid]){
			R=mid-1;
		}
		else{
			L=mid+1;
			ret=L-1;
		}
	}
	return ret;
}

int sc_q(int x){
	int L=1;
	int R=32;
	int ret=1;
	while(L<=R){
		int mid=(L+R)/2;
		if(L==R){
			if(x<q[mid]){
				return mid-1;
			}
			else{
				return mid;
			}
		}
		if(x==q[mid]){
			return mid;
		}
		else if(x<q[mid]){
			R=mid-1;
		}
		else{
			L=mid+1;
			ret=L-1;
		}
	}
	return ret;
}

int main(){
	i=1;
	while(true){
		s[i]=i*i;
		if(s[i]>1000000000){
			break;
		}
		i++;
	}
	i=1;
	while(true){
		c[i]=i*i*i;
		if(c[i]>1000000000){
			break;
		}
		i++;
	}
	i=1;
	while(true){
		q[i]=c[i]*c[i];
		if(q[i]>1000000000){
			break;
		}
		i++;
	}

	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		ans=sc_s(n)+sc_c(n)-sc_q(n);
		cout<<ans<<endl;
	}
}
