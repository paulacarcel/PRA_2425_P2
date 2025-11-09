#include <iostream>
#include <vector>
#include "DyV.h"
#include <chrono>
using namespace std;
template <typename T>
void mostrarVector(const vector<T>& v) {
    for (const auto& val : v)
        cout << val << " ";
    cout << endl;}
int main() {
    // Vector ascendente
    vector<int> ascendente{1, 3, 5, 7, 9, 11, 13, 15};
    int valor1 = 7;
    int pos1 = BusquedaBinaria(valor1, ascendente, 0, ascendente.size() - 1);
    cout << "Ascendente: valor " << valor1 << " encontrado en posición " << pos1 << endl;

    // Vector descendente
    vector<int> descendente{20, 18, 16, 14, 12, 10, 8, 6};
    int valor2 = 14;
    int pos2 = BusquedaBinaria_INV(valor2, descendente, 0, descendente.size() - 1);
    cout << "Descendente: valor " << valor2 << " encontrado en posición " << pos2 << endl;

    // Vector de chars
    vector<char> letras{'z', 'y', 'x', 'w', 'v'};
    char letra = 'x';
    int pos3 = BusquedaBinaria_INV(letra, letras, 0, letras.size() - 1);
    cout << "Descendente (char): letra '" << letra << "' encontrada en posición " << pos3 << endl;

    // Vector de floats
    vector<float> flotantes{1.1, 2.2, 3.3, 4.4, 5.5};
    float f = 3.3;
    int pos4 = BusquedaBinaria(f, flotantes, 0, flotantes.size() - 1);
    cout << "Ascendente (float): valor " << f << " encontrado en posición " << pos4 << endl;


    // Vector de ints
    vector<int> v1{9, 3, 7, 1, 5, 2, 8, 6, 4};
    auto start1 = chrono::system_clock::now();
    QuickSort(v1, 0, v1.size() - 1);
    auto end1 = chrono::system_clock::now();
    chrono::duration<float, milli> duration1 = end1 - start1;
    cout << "Vector int ordenado: ";

mostrarVector(v1);
    cout << "Tiempo: " << duration1.count() << " ms\n\n";

    // Vector de floats
    vector<float> v2{3.1, 2.4, 5.6, 1.2, 4.8};
    auto start2 = chrono::system_clock::now();
    QuickSort(v2, 0, v2.size() - 1);
    auto end2 = chrono::system_clock::now();
    chrono::duration<float, milli> duration2 = end2 - start2;
    cout << "Vector float ordenado: ";
    mostrarVector(v2);
    cout << "Tiempo: " << duration2.count() << " ms\n\n";

// Vector de chars
    vector<char> v3{'z', 'b', 'k', 'a', 'm'};
    auto start3 = chrono::system_clock::now();
    QuickSort(v3, 0, v3.size() - 1);
    auto end3 = chrono::system_clock::now();
    chrono::duration<float, milli> duration3 = end3 - start3;
    cout << "Vector char ordenado: ";
    mostrarVector(v3);
    cout << "Tiempo: " << duration3.count() << " ms\n\n";

    return 0;
}
