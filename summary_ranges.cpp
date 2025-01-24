# include <iostream>
# include <vector>
# include <string>


std::vector<std::vector<int>> summaryRanges(std::vector<int>& nums) {
    std::vector<std::vector<int>> ranges;
    std::vector<int> temp_range;
    int start = nums[0];
    temp_range.push_back(start);
    std::cout << "El for se debe ejecutar " << nums.size() << "veces" << std::endl;

    for(int i = 0; i < nums.size()- 1; i++){
        if((nums[i+1] != (nums[i]+1)) && (nums.size() > 1)){
            std::cout << std:: endl <<"ENTRO AL CONDICIONAL POR TAMAÑO MAYOR"<< std:: endl;
            temp_range.push_back(nums[i]); // corregir: si el primer elemento n+1 que se verifica no hace parte del rango, se estaria añadiendo al temp arrange dos veces el elemento start inicial
            ranges.push_back(temp_range); // añadir a temp_range cuando la resta nums[i+1] - nums[i] + 1 == 1, en vez de hacero cuando no se cumpla.
            temp_range.clear();
            start = nums[i+1];
            temp_range.push_back(start);
            
            if(((i+1) == (nums.size()-1))){
                ranges.push_back(temp_range);
            }
            //
            //
            for(int i = 0; i<ranges.size(); i++){
                for(int j = 0; j<ranges[i].size(); j++){
                    std::cout<< "||"<<ranges[i][j] <<"||"<< " ";
                }
            std::cout << " ----- " << std::endl ;
            }

        }
        if(nums.size() == 1){
            std::cout << std:: endl <<"ENTRO AL CONDICIONAL POR TAMAÑO 1"<< std:: endl;
            //std::string single_range = std::to_string(nums[0]);
            std::vector<int> single_range = {nums[0]};
            ranges.push_back(single_range);
            return ranges;
            

        }
        if(nums.size() == 0){
            std::cout << std:: endl <<"ENTRO AL CONDICIONAL POR TAMAÑO 0"<< std:: endl;
            return ranges;
        }
        


    }
    return ranges;
        
    }


int main(){

    std::vector<int> nums = {0,2,3,4,6,8,9};
    std::vector<std::vector<int>> result = summaryRanges(nums);
    
    for(int i = 0; i<result.size(); i++){
        for(int j = 0; j<result[i].size(); j++){
            std::cout<< result[i][j] << " ";
        }
        std::cout << std::endl;
    }

    return 0;
}