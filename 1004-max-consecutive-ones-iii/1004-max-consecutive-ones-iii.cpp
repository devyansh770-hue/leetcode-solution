class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        // vector<int> hash(2,0);
        int a = 0;
        int b = 0;
        int n = nums.size();
        int l = 0;
        int r = 0;
        int maxlen = 0;

        while(r<n){
            if(nums[r] == 0){
                a++;
            }
            else{
                b++;
            }
            while((r-l+1 - b) > k){
                if(nums[l] == 1){
                    b--;
                    l++;
                }else{
                    a--;
                    l++;
                }
            } 
            maxlen = max(maxlen,r-l+1);
            r++;
        }
        return maxlen;
    }
};