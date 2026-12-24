class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
     unordered_map<char,int> frequencyMap ;
      
     // condition 1 
      // no row has frequency of a number > 1 
      for (int i = 0 ; i < 9 ; i++){
        for(int j = 0 ; j < 9; j++){
            if(isdigit(board[i][j])) {
                frequencyMap[board[i][j]]++ ;
            }
         if (frequencyMap[board[i][j]]> 1){
            return false;
            
            }
            
         
       }
         frequencyMap.clear();
      }
      // condition 2
      // no column has frequency of number > 1 ;
      for (int i = 0 ; i < 9 ; i++){
        for(int j = 0 ; j < 9; j++){
            if(isdigit(board[j][i])) {
                frequencyMap[board[j][i]]++ ;
            }
         if (frequencyMap[board[j][i]]> 1){
           return false;
            
            }
            
        
        }
        frequencyMap.clear();
        
        

      }

      // condition 3 
      // no cube has frequency of number > 1;
      for (int row = 0 ; row < 9 ; row += 3){
        for (int col = 0 ; col < 9; col += 3){
            for(int i = 0 ; i < 3 ; i++){
                for (int j = 0 ; j < 3 ; j++){
                if (isdigit(board[row+i][col+j])) {
                    frequencyMap[board[row+i][col+j]]++;

                    if (frequencyMap[board[row+i][col+j]] > 1) {
                     return false;
                    }
                }
                
               

            }
            
            }frequencyMap.clear();
            
        }
        
      }

      return true ;



        
    }
};
