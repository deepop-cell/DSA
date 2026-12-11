class Solution {
public:
    int solve(int n){
        int temp=n;
        if(temp/10==0)return n;
        int sum=0;
        while(temp>0){
            sum+=temp%10;
            temp/=10;
        }
        return solve(sum);
    }
    int addDigits(int num) {
        return solve(num);
        
    }
};