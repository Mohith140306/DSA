bool isvowel(char c){
         return c=='a'||c=='e'||c=='i'||c=='o'||c=='u';
      } 
class Solution {
public:
    int maxVowels(string s, int k) { 
      int current=0;
      for(int i=0;i<k;i++)
      {
         if(isvowel(s[i])){
            ++current;
         }
      }
      int maxvowel=current;
      for(int i=k;i<s.size();i++)
      {
         int outgoing=i-k;
         if(isvowel(s[outgoing]))
         {
            --current;
         }
         
        if(isvowel(s[i]))
         {
            ++current;
         }
         maxvowel=max(maxvowel,current);
      }
      return maxvowel;
    }
};