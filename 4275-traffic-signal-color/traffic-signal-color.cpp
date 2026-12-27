class Solution {
public:
    string trafficSignal(int timer) {
        unordered_map<int, string> mp;
        mp[0] = "Green";
        mp[30] = "Orange";
        
        if (mp.count(timer)) return mp[timer];
        if (timer > 30 && timer <= 90) return "Red";
        return "Invalid";
    }
};
