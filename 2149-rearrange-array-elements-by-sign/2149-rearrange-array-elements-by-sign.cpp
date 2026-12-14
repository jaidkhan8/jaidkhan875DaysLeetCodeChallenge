class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int>pos;
        vector<int>neg;
        vector<int>res(nums.size());
        int id;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>= 0){
                pos.push_back(nums[i]);

            }
            else{
                neg.push_back(nums[i]);
            }
        }
        id=0;
        for(int i=0;i<pos.size();i++){
            res[id]=pos[i];
            id=id+2;
        }
         id=1; 
        for(int i=0;i<neg.size();i++){
            res[id]=neg[i];
            id=id+2;
        }
        return res;

        
    }
};