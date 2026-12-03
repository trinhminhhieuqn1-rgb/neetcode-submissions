class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int>vt;
        int l=0,r=numbers.size()-1;
        while(l<r){
            int tong=numbers[l]+numbers[r];
            if(tong==target){
                vt.push_back(l+1);
                vt.push_back(r+1);
                break;
            }else if(tong>target){
                r--;
            }else{
                l++;
            }
        }
        return vt;
    }
};
