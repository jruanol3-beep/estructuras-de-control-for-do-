#include <iostream>
using namespace std;

int main() {
    // int ocupa 4 bytes en memoria
    int datos[] = {10, 40, 100};
    int tam = sizeof(datos) / sizeof(datos[0]);

    cout << "Tamaño del arreglo (bytes): " << sizeof(datos) << endl;
    cout << "Número de elementos: " << tam << endl;

    // Recorremos el arreglo con for
    for (int i=0; i<tam; i++) {
        cout << "datos[" << i << "] = " << datos[i] << endl;
    }

    system("pause");
    return 0;
}
