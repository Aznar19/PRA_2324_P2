#include <vector>
#include <iostream>

template <typename T>
int BusquedaBinaria (const T& x, const std::vector<T>& v, int ini, int fin) {
	while (ini <= fin){
		int medio = ini + (fin - ini) / 2;

		if (v[medio] == x) {
			return medio;
		}

		if (v[medio] > x) {
			fin = medio - 1;
		}

		else {
			ini = medio + 1;
		}
	}
return -1;
}

template <typename T>
int BusquedaBinaria_INV (const T& x, const std::vector<T>& v, int ini, int fin) {
	while (ini <= fin) {
		int medio = ini + (fin - ini) / 2;

		if (v[medio] == x) {
			return medio;
		}

		if (v[medio] < x) {
			fin = medio - 1;
		}

		else {
			ini = medio + 1;
		}
	}
return -1;
}


int main() {
	std::vector<int> v = {1, 3, 5, 7, 9, 11, 13};
	int x = 7;
	int result = BusquedaBinaria(x, v, 0, v.size() - 1);

	if (result != -1){
		std::cout << "Valor encontrado en el índice: " << result << std::endl;
	} else {
		std::cout << "Valor no encontrado" << std::endl;
	}

return 0;
}
