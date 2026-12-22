class Solution {
public:
    bool closeStrings(string word1, string word2) {
        if(word1.length() != word2.length()){
            return false;
        }

        int freq1[26] = {0};
        int freq2[26] = {0};

        //count frequency of each character

        for (int i = 0; i<word1.length(); i++){
            freq1[word1[i] - 'a']++;
            freq2[word2[i] - 'a']++;

        }

        //check whether both strings contain same characters
        for (int i = 0; i<26; i++){
            if ((freq1[i] == 0 && freq2[i] != 0) || (freq1[i] != 0 && freq2[i] ==0)){
                return false;
            }
        }
        
        //sort both frequency arrays
        sort(freq1, freq1 + 26);
        sort(freq2, freq2 + 26);

        for (int i = 0; i<26; i++){
            if(freq1[i] != freq2[i]){
                return false;
            }
        }
        return true;
        
    }
};