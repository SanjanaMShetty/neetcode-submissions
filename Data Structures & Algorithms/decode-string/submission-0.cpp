class Solution {
public:
    string decodeString(string s) {
        stack<int>countStack;
        stack<string>stringStack;
        int currentNum=0;
        string currentStr="";
        for(char ch: s){
            if(isdigit(ch)){
                currentNum = currentNum*10 + (ch-'0');
            }else if(ch == '['){
                countStack.push(currentNum);
                stringStack.push(currentStr);
                currentNum=0;
                currentStr="";
            }else if(ch==']'){
                int repeat = countStack.top();
                countStack.pop();
                string previousStr = stringStack.top();
                stringStack.pop();
                for(int i=0;i<repeat;i++){
                    previousStr += currentStr;
                }
                currentStr = previousStr;
            }else{
                currentStr+=ch;
            }
        }
        return currentStr;
    }
};