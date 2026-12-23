class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq ;
        vector <int> answer ;
       

        for (int i = 0 ; i < nums.size() ; i++){
            
            if (freq.find(nums[i]) != freq.end()){

                 freq[nums[i]] ++ ;
            } 
            else {
                 freq[nums[i]] = 1 ;
 
            }


        }
        vector<pair <int,int>> freqVector (freq.begin(),freq.end() ) ;

        sort (freqVector.begin(),freqVector.end(),[](auto a , auto b){ 
            return a.second > b.second; 
            }) ;
           
        
        for (int i = 0 ; i < k ; i++ ){
            answer.push_back(freqVector[i].first);
        }

        return answer ;


        

        
    }
};
