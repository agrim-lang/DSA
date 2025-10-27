#include<iostream>
using namespace std;

int getMax(int ranks[], int n){
    int maxVal=ranks[0];
    for(int i=1;i<n;i++){
        if(ranks[i]>maxVal){
            maxVal=ranks[i];
        }
    }
    return maxVal;
}
bool canCook(int ranks[], int n, int m, int timeLimit){
    //This function checks if it's possible to cook m dishes in timeLimit minutes using n cooks with ranks in ranks[].
    int dishes = 0;//Keeps track of total dishes cooked by all cooks.
    for(int i = 0; i < n; i++) {//Go through all cooks one by one.
        int time = 0, dish = 1;// For each cook: start time as 0, and dish number as 1.
        while(time + ranks[i] * dish <= timeLimit) {//This loop simulates how many dishes this cook can make without crossing timeLimit.
        time += ranks[i] * dish;
        dishes++;
        dish++;
        // Add time to cook that dish, increment dish count, and prepare for next.
        if(dishes >= m) return true;// Early exit: If we've already made 10 dishes, no need to simulate more.
        }
    }
    return dishes >= m;//After all cooks are done, return whether we could cook m dishes in time.
}
int minimumTime(int ranks[], int n, int m){
    //This function finds the minimum possible time to cook m dishes using binary search.
    int low = 0;
    int maxRank = getMax(ranks,n);
    int high = maxRank * m * (m + 1) / 2;/*Say M = 3 and rank = [2, 4]
                                        Then max(rank) = 4
                                        Max time = 4 × 3 × 4 / 2 = 24
                                        So if no better way exists, a cook with rank 4 could still do it in 24 minutes alone. */
    int ans = high;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (canCook(ranks,n,m,mid)) {
            ans = mid;
            high = mid - 1; 
           /* If cooking m dishes in mid time is possible:
            Save mid as answer
            Try smaller time → update high = mid - 1 */
        }
        else {// If not possible in mid time, try larger time → update low = mid + 1
        low = mid + 1;
    }
    }
    return ans;// After binary search ends, return the minimum time found.
}
int main(){
    int ranks[]={1,2,3,4};
    int n=4;
    int m=11;
    int answer=minimumTime(ranks,n,m);
    cout<<answer<<endl;
}
/*
✅ Line in question:

while(time + ranks[i] * dish <= timeLimit)
✅ Purpose:
This line is part of a while loop that determines how many dishes a single cook can make without crossing the allowed timeLimit.

It ensures we only keep adding dishes as long as the total time used by that cook stays within timeLimit.

🔍 Breakdown of the expression:
time: Time already spent by this cook so far.
ranks[i]: The rank of the current cook (i).
dish: The number of the next dish the cook will try to make.
ranks[i] * dish: Time taken to make the next dish.
time + ranks[i] * dish: Time spent so far plus time needed for the next dish.

✅ Example:
Let’s say:

ranks[i] = 2 (this is Cook 1, who has rank 2)

timeLimit = 12

Initially: time = 0, dish = 1

Now let's simulate the loop:

➤ 1st Iteration:

time + 2 * 1 = 0 + 2 = 2 <= 12 ✅
So this cook can make 1st dish

time = 2, dish = 2

➤ 2nd Iteration:

time + 2 * 2 = 2 + 4 = 6 <= 12 ✅
Can make 2nd dish

time = 6, dish = 3

➤ 3rd Iteration:

time + 2 * 3 = 6 + 6 = 12 <= 12 ✅
Can make 3rd dish

time = 12, dish = 4

➤ 4th Iteration:

time + 2 * 4 = 12 + 8 = 20 > 12 ❌
Loop breaks

✅ What did we achieve?
Cook with rank 2 can make 3 dishes within timeLimit = 12:

1st dish: 2 minutes

2nd dish: 4 minutes

3rd dish: 6 minutes

Total: 2 + 4 + 6 = 12 minutes

After that, the next dish would exceed the limit, so we stop.

🧠 Intuition:
Each dish takes increasing time:
Rank × dishNumber = more time for each dish.

The line:
while(time + ranks[i] * dish <= timeLimit)
is just saying:

"While the cook has enough time left to make the next dish, go ahead and cook it."

*/