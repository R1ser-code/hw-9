#include <iostream>

namespace Add {
    int calc(int x, int y) {
        return x + y;
    }
}

namespace Sub {
    int calc(int x, int y) {
        return x - y;
    }
}

namespace Mul {
    int calc(int x, int y) {
        return x * y;
    }
}

namespace Div {
    int calc(int x, int y) {
        if (y != 0)
            return x / y;
        }
    }


int main() {
    int x = 6;
    int y = 9;

    std::cout << "x = " << x << ", y = " << y << std::endl;

    std::cout << "Addition: " << Add::calc(x, y) << std::endl;
    std::cout << "Subtraction: " << Sub::calc(x, y) << std::endl;
    std::cout << "Multiplication: " << Mul::calc(x, y) << std::endl;
    std::cout << "Division: " << Div::calc(x, y) << std::endl;

    return 0;
}