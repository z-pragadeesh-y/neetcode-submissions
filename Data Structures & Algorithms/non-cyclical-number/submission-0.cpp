class Solution {
public:
    bool isHappy(int n) {
        set<int> visited;
        while(true){
            int digit=(int)(log10(n))+1;
            int sumsq=0;
            int quo=n;
            while(quo!=0){
                sumsq+=pow(quo%10,2);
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
