class Solution {
public:
    int removeAlmostEqualCharacters(string word) {
        int n = word.size();
        int count = 0; 
        int change = 0;
        for(int i = 0; i < n-1; i++){
            if(word[i] == word[i+1] || word[i] +1 == word[i+1] || word[i]-1 == word[i+1]){
                if(change == 1){
                    count += 0;
                    change = 0;
                }else{
                    count += 1;
                    change = 1;
                }
            }else{
                change = 0;
            }
        }
        return count;
    }
};




// if(changes = 1){
//     count += 0
// }else{
//     count += 1;
// }
//  aur change one kab hoga jab adjacent hinge aur jab adjacent nahi honge tb diff honge toh change 0 kar denge 