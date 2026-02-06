//
//  main.cpp
//  MyCLI
//
//  Created by irvin leon on 5/02/26.
//

#include <iostream>
#include <cstdlib>

using namespace std;

void menu(int &option);
void options(int option, int *&array, int *size);
void showList(int *&array, int size);
void add(int *&array, int *size);
void remove(int *&array, int *size);
void clear(int *&array, int *size);

int main(int argc, const char * argv[]) {
    int option = 0;
    int *array = new int[0];
    int size = 0;
    do {
        menu(option);
        options(option, array, &size);
        
    } while (option != 0);
    delete[] array;
    return EXIT_SUCCESS;
}

void menu(int &option) {
    system("clear");
    cout << "-------------------------------------" << endl;
    cout << "-------------------------------------" << endl;
    cout << "------------Menú---------------" << endl;
    cout << "-------------------------------------" << endl;
    cout << "Opciones: " << endl;
    cout << "-------------------------------------" << endl;
    cout << "1.- Mostrar Lista" << endl;
    cout << "2.- Añadir" << endl;
    cout << "3.- Quitar" << endl;
    cout << "4.- Limpiar" << endl;
    cout << "0.- Salir" << endl;
    cout << "-------------------------------------" << endl;
    cout << "Elija opción: ";
    cin >> option;
}

void options(int option, int *&array, int *size) {
    system("clear");
    switch (option) {
        case 1:
            showList(array, *size);
            break;
        case 2:
            add(array, size);
            break;
        case 3:
            remove(array, size);
            break;
        case 4:
            clear(array, size);
            break;
        default:
            break;
    }
}

void showList(int *&array, int size) {
    cout << "-------------------------------------" << endl;
    cout << "-------------------------------------" << endl;
    cout << "------------Listado---------------" << endl;
    cout << "-------------------------------------" << endl;
    cout << "[ ";
    for (int i = 0; i < size ; i++) {
        cout << array[i];
        if ( i < size - 1) {
            cout << " , ";
        }
    }
    cout << " ]" << endl;
    cout << "-------------------------------------" << endl;
    cout << "Presione una tecla para retornar..." << endl;
    cin.ignore();
    cin.get();
    
}

void add(int *&array, int *size) {
    int input;
    cout << "-------------------------------------" << endl;
    cout << "-------------------------------------" << endl;
    cout << "------------Añadir---------------" << endl;
    cout << "-------------------------------------" << endl;
    cout << "Ingrese número: "; cin>> input;
    int *newArray = new int[*size + 1];
    
    for (int i = 0; i < *size; i++) {
        newArray[i] = array[i];
    }
    newArray[*size] = input;
    delete[] array;
    array = newArray;
    *size += 1;
    cout << "Presione una tecla para retornar..." << endl;
    cin.ignore();
    cin.get();
}

void remove(int *&array, int *size) {
    int input;
    cout << "-------------------------------------" << endl;
    cout << "-------------------------------------" << endl;
    cout << "------------Quitar---------------" << endl;
    cout << "-------------------------------------" << endl;
    if (*size == 0) return;
    
    cout << "[ ";
    for (int i = 0; i < *size ; i++) {
        cout << array[i];
        if ( i < *size - 1) {
            cout << " , ";
        }
    }
    cout << " ]" << endl;
    int index = 0;
    while (index < *size) {
        cout << "  "<< index << " ";
        index++;
    }
    cout<<endl;
    cout << "Ingrese posición a eliminar: "; cin>> input;
    
    int *newArray = new int[*size - 1];
    
    for (int i = 0; i < *size; i++) {
        if (i != input) {
            newArray[i] = array[i];
        }
    }
    
    delete[] array;
    array = newArray;
    
    *size -= 1;
    cout << "Presione una tecla para retornar..." << endl;
    cin.ignore();
    cin.get();
}

void clear(int *&array, int *size) {
    cout << "-------------------------------------" << endl;
    cout << "-------------------------------------" << endl;
    cout << "------------Limpiar---------------" << endl;
    cout << "-------------------------------------" << endl;
    delete[] array;
    array = new int[0];
    *size = 0;
    cout << "Presione una tecla para retornar..." << endl;
    cin.ignore();
    cin.get();
}
