class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<bool>light(lights.size());
        for(int i=0;i<lights.size();i++){
            if(lights[i]>0){
                light[i]=true;
            }
        }
        int val=0;
        for(int i=0;i<lights.size();i++){
            if(light[i]  && val<=lights[i]){
                val=lights[i];
            }
            else{
                if(val!=0){
                    light[i]=true;
                    val--;
                }
            }
        }
        val=0;
        for(int i=lights.size()-1;i>=0;i--){
            if(light[i]){
                if(lights[i]!=0 && val<=lights[i]){
                val=lights[i];
                }
            }
            else{
                if(val!=0){
                    light[i]=true;
                    val--;
                }
            }
        }
        int cnt=0,res=0;
        for(int i=0;i<lights.size();i++){
            if(light[i]){
                if(cnt>0) {
                    cnt=0;
                    res++;
                }
            }
            else{
                cnt++;
                if(cnt==3){
                    res++;
                    cnt=0;
                }
            }
        }
        if(cnt>0) {
                    cnt=0;
                    res++;
                }
                return res;
    }
};