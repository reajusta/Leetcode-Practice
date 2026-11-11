#include <sstream>
#include <stack>

class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        int timestamp = 0;
        vector<int> event; 
        vector<int> output(n, 0); 

        for (const string& log : logs){
            stringstream ss;
            ss.str(log);
            string id_str, type, time_str;
            
            std::getline(ss, id_str, ':');
            std::getline(ss, type, ':');
            std::getline(ss, time_str, ':');

            int nid = std::stoi(id_str);
            int timeframe = std::stoi(time_str); 
            
            if (type == "start"){
                if (!event.empty()){
                    output[event.back()] += timeframe - timestamp + 1;
                }
                event.push_back(nid);
                timestamp = timeframe; 
            }
            if (type == "end"){
                output[event.back()] += timeframe - timestamp + 1; 
                event.pop_back();
                timestamp = timeframe + 2;
            }
        }
        return output;
    }
};
