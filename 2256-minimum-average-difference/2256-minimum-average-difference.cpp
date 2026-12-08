class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long csum=0;
        int n=nums.size();
        if(n==1){
            return 0;
        }
        vector<long long>prefix(n);
        for(int i=0;i<n;i++){
            csum+=nums[i];
            prefix[i]=csum;
        }
        vector<long long>ans(n);
        long long a=LLONG_MAX;
        int x=-1;
        for(int i=0;i<n-1;i++){
            long long lsum=prefix[i];
            long long rsum=prefix[n-1]-lsum;
            long long lavg=lsum/(i+1);
            long long ravg=rsum/(n-i-1);
            long long res=llabs(lavg-ravg);
            ans[i]=res;
            if(a>res){
                a=res;
                x=i;
            }
        }
        //for i=n-1. 
        long long y=prefix[n-1]/(n);
        if(y<a){
            return n-1;
        }
        return x;
    }
};