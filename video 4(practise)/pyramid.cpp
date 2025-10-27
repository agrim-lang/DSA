#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int i=1;
    while(i<=n){
        int space=n-i;
        while(space){
            cout<<" ";
            space=space-1;
        }
        int j=1;
        while(j<=2*i-1){
            if(j==1 || j==2*i-1 || i==n){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
            j=j+1;
        }
        cout<<endl;
        i=i+1;
    }
}

  /*                              Step-by-Step Breakdown for n=5

Row 1 (i=1):
- Leading spaces: 5 - 1 = 4 → "    "
- Characters: 2*1 - 1 = 1 (only 1 position)
  - j=1: 
    - Condition: j == 1 → print *
  - Output: "    *"

Row 2 (i=2):
- Leading spaces: 5 - 2 = 3 → "   "
- Characters: 2*2 - 1 = 3 (positions 1, 2, 3)
  - j=1: j == 1 → *
  - j=2: No condition met → ` ` (space)
  - j=3: j == 2*2-1 = 3 → *
  - Output: "   * *"

Row 3 (i=3):
- Leading spaces: 5 - 3 = 2 → "  "
- Characters: 2*3 - 1 = 5 (positions 1 to 5)
  - j=1: j == 1 → *
  - j=2: No condition → ` ` (space)
  - j=3: No condition → ` ` (space)
  - j=4: No condition → ` ` (space)
  - j=5: j == 5 → *
  - Output: "  *   *"

Row 4 (i=4):
- Leading spaces: 5 - 4 = 1 → " "
- Characters: 2*4 - 1 = 7 (positions 1 to 7)
  - j=1: j == 1 → *
  - j=2: No condition → ` ` (space)
  - j=3: No condition → ` ` (space)
  - j=4: No condition → ` ` (space)
  - j=5: No condition → ` ` (space)
  - j=6: No condition → ` ` (space)
  - j=7: j == 7 → *
  - Output: " *     *"

Row 5 (i=5): (Last row → all stars)
- Leading spaces: 5 - 5 = 0 → "" (no spaces)
- Characters: 2*5 - 1 = 9 (positions 1 to 9)
  - i == 5 is TRUE for all j values* → every position prints *
  - Output: "*********"
  
  */