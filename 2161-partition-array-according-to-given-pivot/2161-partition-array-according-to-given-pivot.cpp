class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int>les;
        vector<int>equ;
        vector<int>gre;
        vector<int>res(nums.size());
        int id=0;
        
   for(int i=0;i<nums.size();i++){
    if(nums[i]<pivot){  
        les.push_back(nums[i]);
    }
    else if(nums[i]==pivot){
        equ.push_back(nums[i]);
    }
    else{
        gre.push_back(nums[i]);
    }
   }  
   for(int i=0;i<les.size();i++){
    res[id]=les[i];
    id++;
   }

   for(int i=0;i<equ.size();i++){
    res[id]=equ[i];
    id++;
   }
    for(int i=0;i<gre.size();i++){
    res[id]=gre[i];
    id++;
   }
   return res;

}
};