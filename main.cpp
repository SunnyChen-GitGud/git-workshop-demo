# include <iostream>

int multiply(int a, int b)
{
	return a * b;
}

int main() {
    std::cout << "First Test" << std::endl;
	std::cout << "5 * 6 = " << multiply(5, 6) << std::endl;
    return 0;
}
