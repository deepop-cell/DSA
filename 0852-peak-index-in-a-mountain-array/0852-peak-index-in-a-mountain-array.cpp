class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int low=1;
        int high=arr.size()-2;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(mid>0 && mid+1<arr.size() && arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1]){
                return mid;
            }
            else if(mid>0 && arr[mid]>arr[mid-1]){
                low=mid+1;
            }
            else if(mid+1<arr.size() && arr[mid+1]<arr[mid]){
                high=mid-1;
            }
        }
        return -1;// mila he nahi .
    }
};