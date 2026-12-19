import std;

constexpr void double_values(std::span<int>data){
    for(auto& x : data){
        x*=2;

     }
}

const bool verify_double(){

    std::vector<int> v = {1, 2, 3};
    double_values(v);
    return std::ranges::equal(v, std::array{2, 4, 6});


}
