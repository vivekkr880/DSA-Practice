// T.C=0(n2)

// class Solution {
// public:
//     int majorityElement(vector<int>& nums) {
//     int n=nums.size();
//     int freq=0;
//     for(int val:nums){
//         for(int el:nums){
//             if(val==el){
//             freq++;}
//             }
//             if(freq > n/2){
//                 return val;
//             }
//         }
//         return -1;
//     }
// };

// T.C=0(nlogn)

// class Solution{
//     public:
//      int majorityElement(vector<int>& nums){
//         int n=nums.size();
//         sort(nums.begin(),nums.end());//sort the array
//         int freq=1,ans=nums[0];       //freq count
//         for(int i=1;i<n;i++){
//             if(nums[i]==nums[i-1]){
//                 freq++;
//             }
//             else{
//                 freq=1;
//                 ans=nums[i];
//             }
//             if(freq > n/2){
//                 return ans;
//             }
//         }
//        return ans;
//      }
// };

//T.C=0(n)  moore's Voting Algorithms

class Solution {
 public:
     int majorityElement(vector<int>& nums) {
     int n=nums.size();
     int freq=0,ans=0;
     
     for(int i=0;i<n;i++){
        if(freq == 0){
            ans=nums[i];
        }
        if(ans == nums[i]){
          freq++;
        }
        else{
            freq--;
        }
     }
     return ans;
     }
};
