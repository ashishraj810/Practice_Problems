class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string , int> freq;

        //we will count frequency of each string here
        for(int i = 0 ; i < arr.size() ; i++)
        {
            string current = arr[i];
            freq[current] =  freq[current] + 1;
        }

        //here we'll find Kth Distinct String 
        for(int i = 0 ; i < arr.size() ; i++)
        {
            string current = arr[i];
            if(freq[current] == 1)
            {
                k = k-1;

                if(k == 0)
                return current;
            }
        }

       return ""; 
    }
};