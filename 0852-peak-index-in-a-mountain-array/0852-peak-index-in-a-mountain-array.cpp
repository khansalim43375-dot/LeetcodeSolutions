class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
       int n = arr.size();
       int mid,st = 1,end = n-2;//because 0 and n-1 cn never be peak it also prvent from iverflow when mid will become 0 mid-1 will overflow
       while(st <= end){
        mid = st + (end - st)/2;
        if(arr[mid] > arr[mid-1] && arr[mid] >arr[mid+1]){
            return mid;
        }
        if(arr[mid] <arr[mid+1]){
            st = mid +1;
        }else{
            end = mid-1;
        }
       } 
       return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna