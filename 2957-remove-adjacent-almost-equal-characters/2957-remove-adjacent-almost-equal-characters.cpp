class Solution {
public:
    int removeAlmostEqualCharacters(string word) {
        int n = word.size();
        int count = 0; 
        int change = 0;
        for(int i = 0; i < n-1; i++){
            if(word[i] == word[i+1] || word[i] +1 == word[i+1] || word[i]-1 == word[i+1]){
                count++;
                i++;
                }
            }
        
        return count;
    }
};




