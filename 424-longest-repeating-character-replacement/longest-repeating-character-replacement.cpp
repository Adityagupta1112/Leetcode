class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int>freq;
        int i=0;
        int j=0;
        int length=s.size();
        int maxFreq=0;
        int maxLen=0;
        while(j<length){
            char ch=s[j];
            freq[ch]++;
            maxFreq=max(maxFreq,freq[ch]);
            while((j-i+1)-maxFreq>k){
                freq[s[i]]--;
                i++;
            }
            maxLen=max(maxLen,j-i+1);
            j++;
        }
        return maxLen;
    }
};