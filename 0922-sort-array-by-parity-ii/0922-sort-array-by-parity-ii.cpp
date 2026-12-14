class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        vector<int>even;
        vector<int>odd;
        int id;
        
        vector<int>res(nums.size());
        for(int i=0;i<nums.size();i++){
            if(nums[i]%2==0){
                even.push_back(nums[i]);
            }
            else{
                odd.push_back(nums[i]);
            }
        }
        id=0;
        for(int i=0;i<even.size();i++){
            res[id]=even[i];
            id=id+2;
        }
        id=1;
        for(int i=0;i<odd.size();i++){
            res[id]=odd[i];
            id=id+2;
            }
        return res;
    }
};