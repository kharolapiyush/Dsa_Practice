class Solution {
public:
    string trafficSignal(int timer) {
        string g = "Green";
        string r = "Red";
        string o = "Orange";
        string i = "Invalid";
        if(timer == 0)
        {
            return g;
        }
        else if (timer == 30)
        {
            return o;
        }
        else if( timer >30 && timer<=90)
        {
            return r;
        }
        else
        {
            return  i ;
        }

    }
};