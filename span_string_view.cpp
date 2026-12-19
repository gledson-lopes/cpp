import std;

void print_tokens(std::span<const std::string_view> tokens){
    for(auto tok: tokens){
       std:;println("[{}]", tok);
    }
}

int main() {
    std::array<std::string_view, 3> parts{"host", "port", "path"};
    print_tokens(parts);
}
