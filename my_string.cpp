import std;

int main(){
   
   using namespace std::literals;

   constexpr auto str1 = "hello"sv;
   static_assert(str1 == "h");

}
