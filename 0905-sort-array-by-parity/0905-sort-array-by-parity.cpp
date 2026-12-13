class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        vector<int> even;
        vector<int> odd;
        vector<int>res(nums.size());
        int id=0;

        
        for(int i=0;i<nums.size();i++){
            if(nums[i]%2==0){
                even.push_back(nums[i]);
            }
            else{
                odd.push_back(nums[i]);
            }
        }
        for(int i=0;i<even.size();i++){
            res[id]=even[i];
            id++;
        }
         for(int i=0;i<odd.size();i++){
            res[id]=odd[i];
            id++;
        }
        return res;
        
    }
};