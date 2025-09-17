// Por Jaime Merino
// Ejercicio 2: Calculadora de Expresiones Postfijas
// Implementa una calculadora que evalúe expresiones en notación postfija (como "3 4 + 2 *") usando una pila.

#include <iostream>
#include <string>
#include <sstream>
using namespace std;

class CalculadoraPostfija
{
private:
    static const int MAX_SIZE = 100;
    int pila[MAX_SIZE];
    int tope;

    void push(int valor)
    {
        if (tope < MAX_SIZE - 1)
        {
            pila[++tope] = valor;
        }
    }

    int pop()
    {
        if (tope == -1)
        {
            cout << "Error: pila vacía" << endl;
            return 0;
        }
        return pila[tope--];
    }

    bool esOperador(string token)
    {
        return (token == "+" || token == "-" || token == "*" || token == "/");
    }

    int realizarOperacion(int operando1, int operando2, string operador)
    {
        if (operador == "+")
            return operando1 + operando2;
        if (operador == "-")
            return operando1 - operando2;
        if (operador == "*")
            return operando1 * operando2;
        if (operador == "/")
            return operando1 / operando2;
        return 0;
    }

public:
    CalculadoraPostfija()
    {
        tope = -1;
    }

    int evaluar(string expresion)
    {
        stringstream ss(expresion);
        string token;

        while (ss >> token)
        {
            if (isdigit(token[0]))
            {
                push(stoi(token));
            }
            else if (esOperador(token))
            {
                int b = pop();
                int a = pop();
                int resultado = realizarOperacion(a, b, token);
                push(resultado);
            }
        }

        return pop();
    }
};

int main()
{
    CalculadoraPostfija calc;

    cout << calc.evaluar("3 4 +") << endl;      // Debe dar 7
    cout << calc.evaluar("3 4 + 2 *") << endl;  // Debe dar 14
    cout << calc.evaluar("5 2 - 3 *") << endl;  // Debe dar 9
    cout << calc.evaluar("10 2 / 3 +") << endl; // Debe dar 8

    return 0;
}