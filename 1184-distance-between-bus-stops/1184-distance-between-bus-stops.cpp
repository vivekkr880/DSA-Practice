
// class Solution {
// public:
//     int distanceBetweenBusStops(vector<int>& distance, int start, int destination) {
//         int n=distance.size();
//         int total = 0;
//         int clockwise = 0;

//         // Calculate total distance
//         for (int i = 0; i < n; i++) {
//             total += distance[i];
//         }

//         // Calculate clockwise distance
//         int i = start;

//         while (i != destination) {
//             clockwise += distance[i];
//             i = (i + 1) % n;
//         }

//         // Calculate counterclockwise distance
//         int counterclockwise = total - clockwise;

//         // Return minimum distance
//         return min(clockwise, counterclockwise);
//     }
// };



class Solution {
public:
    int distanceBetweenBusStops(vector<int>& distance, int start, int destination) {
        int n=distance.size();
        if(start>destination){
        int temp =destination;
        destination=start;
        start=temp;
    }
    int totaldist=0;
    int clockwisedist=0;
    int anticlockwisedist=0;
    for(int i=0;i<n;i++){
        if(i>=start && i<destination){
        clockwisedist +=distance[i];
        }
       totaldist +=distance[i];
    }
    anticlockwisedist=totaldist-clockwisedist;
    return min(anticlockwisedist,clockwisedist);
    }
    };

