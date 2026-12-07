class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        sort(intervals.begin(), intervals.end(),
             [](Interval &a, Interval &b) {
                 return a.start < b.start;
             });

        priority_queue<int, vector<int>, greater<int>> pq;

        for (auto &meeting : intervals) {
            int start = meeting.start;
            int end = meeting.end;

            if (!pq.empty() && start >= pq.top()) {
                pq.pop();
            }

            pq.push(end);
        }

        return pq.size();
    }
};