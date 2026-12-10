class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        //as soon as the lo bypasses the hi, we have found the poistion to insert the element wchi ch is exactly the lo 
        int m = nums.size();

        int hi=m-1;
        int lo= 0;
        
        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            
            if(nums[mid]== target) return mid;
            if(nums[mid]<target){
                lo= mid+1;

            }
            else{
                hi= mid-1;

            }

        }
        return lo;
    }
};