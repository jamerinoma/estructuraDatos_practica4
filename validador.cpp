// Por Jaime Merino
// Ejercicio 1: Validador de Paréntesis Balanceados
// Implementa una función que use una pila para verificar si los paréntesis
// en una expresión están balanceados.
// Solución esperada: El estudiante debe usar push() para cada
// '(' y pop() para cada ')'. Si al final la pila está vacía y nunca se intentó
// hacer pop() en una pila vacía, los paréntesis están balanceados.
#include <iostream>
#include <string>
using namespace std;

class ValidadorParentesis
{
private:
    static const int MAX_SIZE = 100;
    char pila[MAX_SIZE];
    int tope;

public:
    ValidadorParentesis()
    {
        tope = -1;
    }

    void push(char c)
    {
        if (tope < MAX_SIZE - 1)
        {
            pila[++tope] = c;
        }
    }

    bool pop()
    {
        if (tope == -1)
            return false;
        tope--;
        return true;
    }

    bool isEmpty()
    {
        return tope == -1;
    }

    bool validar(string expresion)
    {
        for (char c : expresion)
        {
            if (c == '(')
            {
                push(c);
            }
            else if (c == ')')
            {
                if (!pop())
                    return false;
            }
        }
        return isEmpty();
    }
};

// Pruebas
int main()
{
    ValidadorParentesis validador;

    cout << boolalpha;
    cout << validador.validar("()") << endl;     // Debe ser true
    cout << validador.validar("((()))") << endl; // Debe ser true
    cout << validador.validar("(()") << endl;    // Debe ser false
    cout << validador.validar("())") << endl;    // Debe ser false

    return 0;
}