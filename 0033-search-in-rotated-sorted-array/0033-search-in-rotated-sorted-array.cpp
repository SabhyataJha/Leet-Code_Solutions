class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low=0;
        int high=nums.size()-1;
        
        while(low<=high){
            int mid=low+ (high-low)/2;

            if(nums[mid]==target) return mid;

            if(nums[low]<=nums[mid]){
                //check if target lies in (nums[low] or nums[mid])
                if(nums[low]<=target && target <=nums[mid]){
                    high=mid-1;
                }
                else{
                    low=mid+1;
                }

            }

            else{
                if(nums[mid]<target && target <=nums[high]){
                    low=mid+1;
                }
                else{
                    high=mid-1;
                }
            }

        }

        return -1;
        
    }
};






// o(log n)= binary search= sorted array-> which is already in ascending order -> left rotated

//if target exists in nums array, then return the idx of target value, else: return -1 simply.