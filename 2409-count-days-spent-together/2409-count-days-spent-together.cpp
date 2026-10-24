class Solution {
public:
    int day(const string& date) {
        const int daysBeforeMonth[12] = {0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334};
        int month = stoi(date.substr(0, 2));
        int day = stoi(date.substr(3, 2));
        return daysBeforeMonth[month - 1] + day;
    }
    int countDaysTogether(string arriveAlice, string leaveAlice,
                          string arriveBob, string leaveBob) {
        int start = max(day(arriveAlice), day(arriveBob));
        int end = min(day(leaveAlice), day(leaveBob));
        return max(0, end - start + 1);
    }
};