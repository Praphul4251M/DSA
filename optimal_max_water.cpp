# include <iostream>
# include <vector>
# include <cmath>


using namespace std;


int container_with_most_water(vector<int> heights){
    int max_vol = 0;

    int str = 0, end = heights.size() -1;

    while(str < end){
       
        int lb = min(heights[str], heights[end]);
        max_vol = max(max_vol, (lb * (end - str)));

        heights[str] < heights[end] ? str++ : end--;

    }

    return max_vol;
    
}


int main(){ 
   vector<int> heights = {1, 8, 6, 2, 5, 3, 8, 3, 7};

   cout<<container_with_most_water(heights);
 
    return 0;
}