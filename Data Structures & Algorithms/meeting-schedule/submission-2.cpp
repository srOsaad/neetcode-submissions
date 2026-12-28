/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
    bool inRange(int x, int start, int end) {
        return (x>start && x<end);
    }
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        int start = INT_MAX;
        int end = INT_MIN;

        for(auto x : intervals) {
            if(start != -1) {
                if(inRange(x.start, start, end) || inRange(x.end, start, end) || (start == x.start && end == x.end)) {
                    return false;
                }
            }

            start = min(start , x.start);
            end = max(end, x.end);
        }
        return true;
    }
};
