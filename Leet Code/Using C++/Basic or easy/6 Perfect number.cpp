class Solution {
public:
    bool checkPerfectNumber(int num) {
        
        int result=0;

        for(int i=1; i<num; i++)
        {
            if(num%i==0)
            {
                result+=i;
            }
        }

        if(result==num)
        {
            return true;
        }
        else 
        {
            return false;
        }
    }
};