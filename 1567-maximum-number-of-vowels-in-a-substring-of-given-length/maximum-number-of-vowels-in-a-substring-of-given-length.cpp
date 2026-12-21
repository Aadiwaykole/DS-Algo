// class Solution {
// public:
//     int maxVowels(string s, int k) {
        
//         // int n = s.size();      TIME LIMIT EXCEEDED ERRO 

//         // int maxi = INT_MIN ; 

//         // for( int i = 0 ; i<= n-k; i++){

//         //     int count = 0 ;

//         //     for( int j = i; j<i+k ; j++){

//         //         if( s[j]== 'a' || s[j]== 'e' || s[j]=='i'|| s[j]== 'o'|| s[j]=='u'){

//         //             count++; 
//         //         }
//         //     }

//         //     maxi = max(maxi, count);
//         // }

//         // return maxi; 
//     }
// };



class Solution {
public:

    bool isVowel(char ch) {
        return ch == 'a' || ch == 'e' ||
               ch == 'i' || ch == 'o' ||
               ch == 'u';
    }

    int maxVowels(string s, int k) {

        int n = s.size();

        int count = 0;
        int maxi = 0;

        // Step 1: Count vowels in the first window
        for (int i = 0; i < k; i++) {
            if (isVowel(s[i])) {
                count++;
            }
        }

        maxi = count;

        // Step 2: Slide the window
        for (int i = k; i < n; i++) {

            // Remove outgoing character
            if (isVowel(s[i - k])) {
                count--;
            }

            // Add incoming character
            if (isVowel(s[i])) {
                count++;
            }

            // Update maximum
            maxi = max(maxi, count);

            // Maximum possible answer reached
            if (maxi == k) {
                return maxi;
            }
        }

        return maxi;
    }
};