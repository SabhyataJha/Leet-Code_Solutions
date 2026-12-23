class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> mp; //group is made: where: string=key and vector<string>=value, which has to be stored by matching key and value


        for(int i=0; i<strs.size(); i++){
            string original=strs[i];
            string sortedword=strs[i];

            sort(sortedword.begin(), sortedword.end());

            mp[sortedword].push_back(original);
        }

        vector<vector<string>> ans;

        for(pair<string, vector<string>> item: mp){
            ans.push_back(item.second);
        }

        return ans;
        


    }
};