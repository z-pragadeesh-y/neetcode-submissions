class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> visited;
        while(true){
            
            int sumsq=0;
            int quo=n;
            while(quo!=0){
                int d=quo%10;
                sumsq+=pow(d,2);
                quo=quo/10;
            }
            if(sumsq==1) return true;
            else{
                if(visited.find(sumsq)==visited.end()){
                visited.insert(sumsq);
                n=sumsq;}
                else if(visited.find(sumsq)!=visited.end()){
                    break;
                    return false;
                }
                
            }
        }
        return false;
    }
};
