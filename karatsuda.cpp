#include<iostream>
#include<cmath>
using namespace std;
long long karatsuba(long long x, long long y){
	if(x<10 || y<10)
	{
		return x * y;
	}
	int n = max(to_string(x).length(), to_string(y).length());
	int m = n/2;
	long long power = pow(10,m);
	long long a= x / power;
	long long b= x % power;
	long long c= y / power;
	long long d= y % power;
	long long ac = karatsuba(a,c);
	long long bd = karatsuba(b,d);
	long long ab_cd = karatsuba((a+b), (c+d));
	return (ac * pow(10, m*2))+ ((ab_cd -ac - bd)*power)+bd;

}
int main(){
	long long x, y;
	cout<<"Enter value of x";
	cin>>x;
	cout<<"Enter value of y";
	cin>>y;
	cout<<x<<" * "<<y<<" = "<<karatsuba(x,y);
	return 0;
}
