class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();

        int lo= 0;
        int hi= n-1;
        //using the binary search because we dont need to searh the entire array, we just need to find one single thing in that array, either a target, or a monotonic .. or a comparison cindition with the neighbours, 
        while(lo< hi){
            int mid = lo + (hi-lo)/2;
            if(nums[mid]< nums[mid+1]){

                lo = mid+1;

            }
            else if(nums[mid]> nums[mid+1]){
                hi= mid;

            }
            
        }
        return lo;

    }
};