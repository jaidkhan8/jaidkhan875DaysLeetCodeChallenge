// brute force//
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int i;
        for(i=0;i<nums.size();i++){
            nums[i]=nums[i]*nums[i];
        }
        sort(nums.begin(),nums.end());
        return nums;
    }
};






// two pointer //
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int>neg;
        vector<int>pos;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<0){
                neg.push_back(nums[i]);
            }
            else{
                pos.push_back(nums[i]);
            }
        }
        // case 1: no negative numbers
        
        if(neg.size()==0){
            for(int i=0;i<pos.size();i++){
                pos[i]=pos[i]*pos[i];
            }return pos;
        }
        
         // case 2: no positive numbers
        if(pos.size()==0){
            for(int i=0;i<neg.size();i++){
                neg[i]=neg[i]*neg[i];
            } 
        reverse(neg.begin(),neg.end());
        return neg;
        }
         // case 3: both negative and positive numbers
        int i=0;
        int j=0;
        int id=0;
        int n=neg.size();
        int m=pos.size();
        vector<int>res(n+m);
        for(int i=0;i<n;i++){
            neg[i]=neg[i]*neg[i];
        }reverse(neg.begin(),neg.end());
        for(int i=0;i<m;i++){
            pos[i]=pos[i]*pos[i];
        }
         // case 4: MERGE BOTH ARRAY

        while(i<n and j<m){
            if(neg[i]<=pos[j]){
                res[id]=neg[i];
                i++;
                id++;
            }
            else{
                res[id]=pos[j];
                j++;
                id++;
            }
        }
        while(i<n){
            res[id]=neg[i];
            i++;
            id++;
        }
        while(j<m){
            res[id]=pos[j];
            j++;
            id++;
        }
        return res;
       
    }
};
