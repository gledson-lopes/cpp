import std;

int main(){
   
   using namespace std::literals;

   constexpr auto str1 = "hello"sv;
   // h won't compile 
   static_assert(str1 == "hello");

}
