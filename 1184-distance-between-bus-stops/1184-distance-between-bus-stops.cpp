
class Solution {
public:
    int distanceBetweenBusStops(vector<int>& distance, int start, int destination) {

        int total = 0;
        int clockwise = 0;

        // Calculate total distance
        for (int i = 0; i < distance.size(); i++) {
            total += distance[i];
        }

        // Calculate clockwise distance
        int i = start;

        while (i != destination) {
            clockwise += distance[i];
            i = (i + 1) % distance.size();
        }

        // Calculate counterclockwise distance
        int counterclockwise = total - clockwise;

        // Return minimum distance
        return min(clockwise, counterclockwise);
    }
};
