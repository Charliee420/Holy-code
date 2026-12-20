class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        vector <int> res (n, 0);
        stack <int> st;
        int ptime = 0;
        for(string& log : logs){
            int fstCol = log.find(':');
            int sndCol = log.find(':', fstCol + 1);

            int id = stoi(log.substr(0, fstCol));
            string stat = log.substr(fstCol + 1, sndCol - fstCol - 1);
            int time = stoi(log.substr(sndCol + 1));

            if (stat == "start"){
                if (!st.empty()){
                    res[st.top()] += time - ptime;
                }
                st.push(id);
                ptime = time;
            }
            else{
                res[st.top()] += time - ptime + 1;
                st.pop();
                ptime = time + 1;
            }


        }
        return res;

        
    }
};