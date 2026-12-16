class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        

        int low = 0;
        int high = nums.size()-1;

        while(low<high){
     
     int mid = low + (high - low) / 2;


    // checks middle element posi
    // if mid ele is greater then mid + 1... move left <-
     if(nums[mid] > nums[mid+1]){

        high = mid;

     }
     // if mid ele is greater then mid+1.... move right ->
     else{

       low = mid + 1;      

     }
        

        }

        return low;
    }
};