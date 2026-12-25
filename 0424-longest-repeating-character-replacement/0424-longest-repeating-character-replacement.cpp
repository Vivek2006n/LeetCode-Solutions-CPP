class Solution {
public:
    int characterReplacement(string s, int k) {
        int low = 0;
        int high;
        int maxlen = 0;
        int freq[26] = {0};
        int maxfreq = 0;

        for(high = 0;high<s.size();high++){
          freq[s[high] - 'A']++;  
          maxfreq = max(maxfreq,freq[s[high]-'A']);
          int winsize = high-low+1;
          int replacement = winsize - maxfreq;
          if(replacement>k){
            freq[s[low]-'A']--;
            low++;
          }
          maxlen = max(maxlen,high-low+1);
        }
        return maxlen;
    }
};