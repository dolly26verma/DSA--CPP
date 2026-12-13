class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s.size()!= goal.size())
        return false;

        for(int k=0; k<s.size();k++){
            string rotated= s.substr(k) + s.substr(0,k);

            if(rotated == goal){
                return true;
            }
            
        }

        return false;
    }
};