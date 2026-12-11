# include <iostream>
# include <vector>
using namespace std;


// Overall Time Complexity --> 0(8^(n*n))
bool validHelper(vector<vector<int>> & grid,int r, int c , int n , int expVal){
     
    if (r < 0 || c < 0 || r >= n || c >= n || grid[r][c] != expVal)  return false;

    if (expVal == n*n -1) return true ;
 
  
// 8 possible  valid knight moves
   int ans1 = validHelper(grid, r-2 , c+1 , n , expVal+1);
   int ans2 = validHelper(grid, r-1 , c+2 , n , expVal+1);
   int ans3 = validHelper(grid, r+1 , c+2 , n , expVal+1);
   int ans4 = validHelper(grid, r+2 , c+1 , n , expVal+1);
   int ans5 = validHelper(grid, r+2 , c-1 , n , expVal+1);
   int ans6 = validHelper(grid, r+1 , c-2 , n , expVal+1);
   int ans7 = validHelper(grid, r-1 , c-2 , n , expVal+1);
   int ans8 = validHelper(grid, r-2 , c-1 , n , expVal+1);

   return ans1 || ans2 || ans3 || ans4 || ans5 || ans6 || ans7 ||ans8  ;

}

bool checkValidGrid(vector<vector<int>> & grid){
   return  validHelper(grid,0,0,grid.size(),0);
}

int main(){
    int n;
    cin >> n;

    vector<vector<int>> grid(n, vector<int>(n));

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin >> grid[i][j];
        }
    }

    cout << (checkValidGrid(grid) ? "true" : "false");


    return 0;
}