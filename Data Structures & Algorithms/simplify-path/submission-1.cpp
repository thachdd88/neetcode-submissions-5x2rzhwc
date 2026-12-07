class Solution {
public:
    enum State : int {
        EMPTY, DIR_NAME, SLASH, DOT1, DOT2
    }; 

    string simplifyPath(string path) {
        State state{State::EMPTY};
        stack <string> simpath{};
        string dirName = "root";
        for (auto ch : path) {
            switch (state) {
                case State::EMPTY:
                    if (ch == '/') {
                        simpath.push(dirName);
                        dirName = "";
                        state = State::SLASH;
                    }
                    break;
                case State::DIR_NAME:
                    if (ch == '/') {
                        simpath.push(dirName);
                        dirName = "";
                        state = State::SLASH;
                    }
                    else {
                        dirName = dirName + ch;
                        state = State::DIR_NAME;
                    }
                    break;
                case State::SLASH:
                    if (ch != '/') {
                        if (ch == '.') {
                            dirName = ".";
                            state = State::DOT1;
                        }
                        else {
                            dirName = dirName + ch;
                            state = State::DIR_NAME;
                        }
                    }
                    break;
                case State::DOT1:
                    if (ch == '/') {
                        dirName = "";
                        state = State::SLASH;
                    }
                    else {
                        dirName = dirName + ch;
                        if (ch == '.') { state = State::DOT2; }
                        else { state = State::DIR_NAME; }
                    }
                    break;
                case State::DOT2:
                    if (ch == '/') {
                        if (simpath.top()!= "root") { 
                            simpath.pop(); 
                        }
                        dirName = "";
                        state = State::SLASH;             
                    }
                    else {
                        dirName = dirName + ch;
                        state = State::DIR_NAME;
                    }
                    break;
                default:
                    break;
            };
        }
        if (state == DOT2) { simpath.pop(); }
        else if (state == DIR_NAME) { simpath.push(dirName); }
        
        string res = "";
        while (!simpath.empty()) {
            string dir = simpath.top();
            simpath.pop();
            if (dir == "root") { res = "/" + res; }
            else { 
                if (res.empty()) { res = dir; }
                else { res = dir + "/" + res; }
            }
        }
        return res;
    }
};