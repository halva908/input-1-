#include <iostream>
#include <fstream>


void dfs(int currentVertex, int n, int** matrix, bool* visited) {
   
    visited[currentVertex] = true;

   
    std::cout << (currentVertex + 1) << " ";

    
    for (int nextVertex = 0; nextVertex < n; ++nextVertex) {
       
        if (matrix[currentVertex][nextVertex] == 1 && !visited[nextVertex]) {
            
            dfs(nextVertex, n, matrix, visited);
        }
    }
}

int main() {
    setlocale(LC_ALL, "Russian"); 

    std::ifstream file("input.txt");
    if (!file.is_open()) {
        std::cerr << "Не удалось открыть файл input.txt" << std::endl;
        return 1;
    }

    int n;
    file >> n;

    
    int** matrix = new int* [n];
    for (int i = 0; i < n; ++i) {
        matrix[i] = new int[n];
        for (int j = 0; j < n; ++j) {
            file >> matrix[i][j]; 
        }
    }
    file.close();

    
    bool* visited = new bool[n];
    for (int i = 0; i < n; ++i) {
        visited[i] = false; 
    }

    std::cout << "Порядок обхода вершин: ";

  
    dfs(0, n, matrix, visited);

    std::cout << std::endl;

   
    for (int i = 0; i < n; ++i) {
        delete[] matrix[i];
    }
    delete[] matrix;
    delete[] visited;

    return 0;
}