import std;

int main(){
	std::vector<int>numbers = {1, 2, 3};
	for (auto n: numbers) {
            std::println("Value: {}", n);
	}
	return 0;
}
