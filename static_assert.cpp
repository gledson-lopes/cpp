/*
  g++ -std=c++26 -fmodules --compile-std-module -fcontracts main.cpp -o app && ./app
 */
import std;

constexpr void double_values(std::span<int>data){
    for(auto& x : data){
        x*=2;

     }
}

consteval bool verify_double(){
    std::vector<int> v = {1, 2, 3};
    double_values(v);
    return std::ranges::equal(v, std::array{2, 4, 6});
}

static_assert(verify_double(), "double_values must produce{2, 4, 6}");

int main(){
    std::println("Compile-time assertion passed!");
    return 0;


}
