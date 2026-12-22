# include <iostream>
# include <vector>
#include <climits> 
using namespace std;



int main(){ 

    int n = 7;
    int arr[] = {3, -4, 5, 4, -1, 7, -8};

    int maxSum = INT_MIN;
    int crr_sum = 0;

    for(int i = 0; i<n; i++){


        crr_sum += arr[i];
        maxSum = max(crr_sum, maxSum);

        if(crr_sum < 0){
            crr_sum = 0;
        }
       
    }

    cout<<"Max subarray sum = "<<maxSum<<endl;



    return 0;
}