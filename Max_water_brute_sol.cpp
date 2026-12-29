# include <iostream>
# include <vector>
# include <cmath>


using namespace std;

int container_with_most_water(vector<int> heights){

    
    int vol = 0;

    for(int i = 0; i < heights.size(); i++){

        for(int j = i+1; j<heights.size(); j++){

               int bound = min(heights[i], heights[j]);
            vol = max(vol, (bound * (j-i))); 


        }


    }
    return vol;
 
}


int main(){ 
   vector<int> heights = {1, 8, 6, 2, 5, 3, 8, 3, 7};

   cout<<container_with_most_water(heights);
 
    return 0;
}