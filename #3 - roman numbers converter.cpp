class Solution {
public:
    int romanToInt(string s) {
        
        int total = 0;
        bool seguir = true;

        for (int i = 0; i < s.size(); i++){
            if (seguir == true) {
            if (s[i] == 'I'){
                if(s[i+1] == 'V') {
                    total += 4;
                    seguir = false;
                }
                else if(s[i+1] == 'X') {
                    total += 9;
                    seguir = false;
                }
                else {
                    total += 1;
                }
                } else if (s[i] == 'V') {
                total += 5;
                } else if (s[i] == 'X') {
                    if(s[i+1] == 'L') {
                        total += 40;
                        seguir = false;
                    } else if(s[i+1] == 'C') {
                        total += 90;
                        seguir = false;
                    }   else {
                    total += 10;
                    }
            } else if (s[i] == 'L') {
                total += 50;
            } else if (s[i] == 'C') {
                if(s[i+1] == 'D') {
                    total += 400;
                    seguir = false;
                }
                else if(s[i+1] == 'M') {
                    total += 900;
                    seguir = false;
                }
                else {
                    total += 100;
                }
            
            } else if (s[i] == 'D') {
                total += 500;
            
            } else if (s[i] == 'M') {
                total += 1000;
            }
         
             } else
            {
                seguir = true;
            }
        }

        return total;

    }
};
