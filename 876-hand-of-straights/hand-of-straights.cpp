class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size()%groupSize!=0) return false;
         map<int,int>mp;
         for(int i=0;i<hand.size();i++) mp[hand[i]]++;
         int val=0,mi=mp.begin()->first;
         while(mp.size()){
            if(mp.find(mi)!=mp.end()){
                if(mp[mi]==1) mp.erase(mi);
                else mp[mi]--;
                mi++;
                val++;
                if(val==groupSize){
                    val=0;
                    mi=mp.begin()->first;
                }
            }
            else{
                return false;
            }
            

         }
         return true;
         
    }
};