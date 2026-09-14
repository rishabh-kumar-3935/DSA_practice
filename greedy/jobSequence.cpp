// problem statement we have a deadline,job-profit and job id and i have a some day , in this they i have to make the maximum profit

#include<bits/stdc++.h>
using namespace std;
struct job{
    int id;
    int deadline;
    int profit;
};

bool cmp(job a, job b){
    return a.profit > b.profit;
}
int main(){
  
    int n,k;
    cin>>n>>k;

    vector<job>jobs(n);
    for(int i=0;i<n;i++){
        cin>>jobs[i].deadline>>jobs[i].profit;
        jobs[i].id=i+1;
    }
    sort(jobs.begin(),jobs.end(),cmp);

    vector<int>slot(k+1,-1);
    int totalProfit=0;

    for(auto job: jobs){
        for(int d=min(job.deadline,k);d>=1;d--){
            if(slot[d]==-1){
                slot[d]=job.id;
                totalProfit+=job.profit;
                break;
            }
        }
    }
     
    cout<<"Maximum Profit"<<totalProfit<<endl;

    cout<<"Job Schedule"<<endl;

    for(int i=1;i<=k;i++){
        if(slot[i]!=-1){
            cout<<"Day"<<i<<"->job"<<slot[i]<<endl;
        }else{
            cout<<"Day"<<i<<"->Empty"<<endl;
        }
        
    }
}

/*
Job	Deadline	Profit
1	2	       100
2	1	       19
3	2	       27
4	1	       25
5	3	       15

*/