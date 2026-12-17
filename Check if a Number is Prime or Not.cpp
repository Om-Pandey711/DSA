class Solution{	
	public:
		bool checkPrime(int num){
             if (num <=1 ) return false;
        return helper(num,num-1);
         
		}
        bool helper(int num,int i){
             if (i <=1 ) return true;
             if(num % i == 0) return false;
            return helper(num,i-1);
        }
};//checked through recursion and with the help of helper function 