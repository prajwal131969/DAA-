#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
struct Job{
	int id;
	int profit;
	int deadline;
};
bool compareJobs(Job& a, Job& b){
	return a.profit > b.profit;
}
void scheduleJobs(vector<Job>& jobs){
	sort(jobs.begin(),jobs.end(),compareJobs);
	int maxD = 0;
	for(auto& j:jobs){
		maxD = max(maxD, j.deadline);
	}
	int slot[maxD] = {0};
	int total = 0;
	for(auto& j:jobs){
		for(int i = j.deadline-1;i>-1;i--){
			if(slot[i]==0){
				slot[i] = j.id;
				total += j.profit;
				break;
			}
		}
	}
	cout<<"Total profit: "<<total<<endl;
	cout<<"Assigned jobs:";
	for(int i =0;i<maxD;i++)
		cout<<slot[i]<<endl;
}
int main(){
	vector<Job> jobs= {
	{1, 30,2},
	{2, 40,3},
	{3, 10,1},
	{4, 20,4},
	};
	scheduleJobs(jobs);
	return 0;
}
