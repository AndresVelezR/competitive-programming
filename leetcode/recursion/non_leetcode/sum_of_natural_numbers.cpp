


#include <bits/stdc++.h>


int sum_of_natural_numbers(int n){
	if(n<=1){
	return n;
	
	}
	return(sum_of_natural_numbers(n-1)+n);

}


int main(){ 
	int n;
	std::cin >> n;
	int result = sum_of_natural_numbers(n);
	std::cout << result << std::endl;

return 0;
} 
