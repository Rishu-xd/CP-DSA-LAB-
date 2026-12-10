#include <iostream>
#include <vector>
using namespace std;

int main(){
     vector<int> prices = {7,4,7,2,3};
     int buyprice  = prices[0];
     int maxprice = 0;
     //find max
     for (int i = 0; i < prices.size(); i++)
     {
       if (buyprice> prices[i]){
        buyprice  = prices[i];
       }
       maxprice = max(maxprice , prices[i] -  buyprice);

     }
     
     

        

     cout<<maxprice;


    return 0;
}

