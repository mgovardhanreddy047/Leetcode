
class Solution {
public:
    int lengthLongestPath(string input) {
        vector<int> path(1, 0);
        int ans = 0;

        stringstream ss(input);
        string line;

        while (getline(ss, line, '\n')) {
            int level = 0;

            // Count the number of tab characters
            while (level < line.size() && line[level] == '\t') {
                level++;
            }

            // Get the file or directory name
            string name = line.substr(level);

            // Calculate current path length
            int len = path[level] + name.size();

            // Check whether it is a file
            if (name.find('.') != string::npos) {
                ans = max(ans, len);
            } 
            else {
                // Store path length for the next directory level
                if (path.size() <= level + 1) {
                    path.resize(level + 2);
                }

                path[level + 1] = len + 1;
            }
        }

        return ans;
    }
};
