class Solution {
public:
    double angleClock(int hour, int minutes) {
        double hourA = (hour % 12) * 30 + minutes * 0.5;
        double minuteA = minutes * 6;
        
        return min( abs(hourA - minuteA), 360.0 - abs(hourA - minuteA) );
    }
};
