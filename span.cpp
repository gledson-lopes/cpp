import std;


void double_values(std::span<int>data){

    for(auto& x: data){
        x *=2;
        std::println("Doubled value {}", x);

    }

}


int main(){

    std::vector<int>numbers = {1,2,3,4};
   
    double_values(numbers);
    

}
