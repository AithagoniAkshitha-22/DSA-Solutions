class Solution {
public:
bool isPalindrome(int n){
    int original=n;
    int rev=0;
    while(n>0){
        int lastdigit=n%10;
        rev=rev*10+lastdigit;
        n=n/10;
    }
    return original==rev;
}
bool isPrime(int n){
    if(n<2){
        return 0;
    }
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}
int primePalindrome(int n) {
        
        while(true){
            int count=(int)log10(n)+1;
            if(count!=2 && count%2==0){
                n=pow(10,count);

            }

            if(isPalindrome(n) && isPrime(n)){
                return n;
            }
            n++;
        }
    }
};