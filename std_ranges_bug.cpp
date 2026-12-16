import std;

int main()
{
	std::print("Hello, World!");
	std::vector<int> v = { 1, 2, 3, 4, 5 };
	// compiles but intellisense shows an error here
	//                         V~~~~~~~~~~~~~~~V
	auto intellisense_error = *std::ranges::find(v, 4);
	std::print("Expected: 4, Actual: {}", intellisense_error); 
	return 0;

}
