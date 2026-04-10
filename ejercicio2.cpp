#include <iostream> 
#include <cmath>    

int main() {
    double num1, num2; 

    std::cout << "coloca el primer numero: ";
    std::cin >> num1;
    std::cout << "coloca el segundo numero: ";
    std::cin >> num2;

    std::cout << "suma: " << num1 + num2 << std::endl;
    std::cout << "resta: " << num1 - num2 << std::endl;
    std::cout << "multiplicacion: " << num1 * num2 << std::endl;
    
    if (num2 != 0) {
        std::cout << "division: " << num1 / num2 << std::endl;
    } else {
        std::cout << "division: no se puede dividir por cero." << std::endl;
    }

    std::cout << "potencia (" << num1 << " elevado a " << num2 << "): " << pow(num1, num2) << std::endl;
    
    if (num1 >= 0) {
        std::cout << "raiz cuadrada de " << num1 << ": " << sqrt(num1) << std::endl;
    } else {
        std::cout << "raiz cuadrada de " << num1 << ": no se puede calcular la raiz de un numero negativo." << std::endl;
    }

    return 0;
}
