class Solution {
public:
    bool isPalindrome(string s) {
        int i=0;
        string ns ="";
        for(int i=0; i<s.length();i++){
            if(s[i]>='A' && s[i]<='Z'){
                s[i] = s[i] + 32;

            }
            else if(!(s[i]>='a' && s[i]<='z' || s[i]>='0' && s[i]<='9')){
                continue;
            }
            ns +=s[i];
        }
        int st=0, e=ns.length()-1;
        while(st<=e){
            if(ns[st]==ns[e]){
                st++,e--;
            }
            else{
                return false;
            }
        }
        return true;
        
    }
};