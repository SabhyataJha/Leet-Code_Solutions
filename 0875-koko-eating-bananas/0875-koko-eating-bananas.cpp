class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {

        int low=1;
        int high=*max_element(piles.begin(), piles.end());
        int ans=high;

        while(low<=high){
            int mid=low+(high-low)/2;

            long long total_hrs=0;
            for(int pile: piles){
                total_hrs += (pile+mid-1)/ mid;
            }

            if(total_hrs<=h){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }

        return ans;
        
    }
};