class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int l = flowerbed.size();
        if (n == 0) return true;
        
        for (int i = 0; i < l; i++) {
            if (flowerbed[i] == 0) {//jaha hum khade hai , waha phool lgane ki jgah ahi ?
                bool left = (i == 0) || flowerbed[i - 1] == 0;//ya to hum first index pe khade hai ya hmara left wala zero ho jaye
                bool right = (i == l - 1) || flowerbed[i + 1] == 0;//ya to hum last index pe khade hai ya hmara right wala zero ho jaye
                
                if (left && right) {
                    flowerbed[i] = 1; // phool lga do 
                    n--;
                }
            }
            if (n == 0) {//phool khtm ho gye to true kr do
                return true;
            }
        }
        
        return false;  
    }
};
