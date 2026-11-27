#include<iostream>
#include<vector>
using namespace std;
int main(){
	int n  = 0;
	cout<<"Enter items count";
	cin>>n;

//	wt and val
	int wt[n] = {0};
	int val[n] = {0};
	cout<<endl<<"Enter wt and val in pair";
	for(int i =0;i<n;i++){
		cin>>wt[i];
		cin>>val[i];
	}

	int W = 0;
	cout<<endl<<"Enter capacity";
	cin>>W;

	vector<vector<int>> dp(n+1, vector<int>(W+1, 0));

	for(int i =1;i<n+1;i++){
		for(int j = 1;j<W+1;j++){
			if(wt[i-1]>j){
				dp[i][j] = dp[i-1][j];
			}else{
				dp[i][j] = max(dp[i-1][j], val[i-1]+dp[i-1][j-wt[i-1]]);
			}
		}
	}
	cout<<endl<<"matrix"<<endl;
//	setw(2);
	for(int i =0;i<n+1;i++){
		for(int j = 0;j<W+1;j++){
			cout<<dp[i][j];
		}
		cout<<endl;
	}
	cout<<"Total profit : "<<dp[n][W];
	return 0;
}
