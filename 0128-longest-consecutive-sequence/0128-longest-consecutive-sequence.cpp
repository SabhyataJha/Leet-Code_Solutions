class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();

        if(nums.empty()) return 0;

        unordered_set<int> s;
        for (int i=0; i<n; i++){
            s.insert(nums[i]);
        }

        int longest=0;

        for (int num:s){
            if (s.count(num-1)==0){
                int current=num;
                int length=1;

                while(s.count(current+1)==1){
                    current++;
                    length++;
                }

                if(length>longest){
                    longest=length;
                }
            }
        }
        return longest;
        
    }
};