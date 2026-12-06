class Solution {
public:
    int candyDistribution(int adult, int children) { 
           children++;
           int count = -5;
       while(children > 0){
         children -= 8;
         if(adult < 4){
            int x = 4-adult;
            children -= x;
            adult = 0;
         }else{
            adult-=4;
         }
         count += 5;
     }
     if(count < 5){
        return 0;
     }
     return count;
    }
};