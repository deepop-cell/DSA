class Solution {
public:
bool check(int mid , vector<int>&piles, long long h){
    long long time=0;
    for(int i=0;i<piles.size();i++){
        time+=(piles[i]+mid-1)/mid;
    }
    return time<=h;
}
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high=*max_element(piles.begin(),piles.end());
        int ans=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(check(mid, piles,h)){
                //try a smaller one now , 
                high=mid-1;
                ans=mid;
            }
            else{
                low=mid+1;
            }
        }
        return ans;
    }
};