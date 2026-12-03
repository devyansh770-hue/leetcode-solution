class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> hash(26,0);
        int n = s.length();
        int l = 0;
        int r = 0;
        int maxlen = 0;

        while(r<n){
            hash[s[r] - 'A']++;
            int maxi = 0;
            for(int i=0;i<26;i++){
                if(hash[i] > maxi){
                    maxi = hash[i];
                }
            }
            
            int len = r-l+1;
            while(l<r && (len-maxi) > k){
                hash[s[l] - 'A']--;
                l++;
                len--;
            }
            maxlen = max(maxlen,len);
            r++;
        }
        return maxlen;
    }
};
