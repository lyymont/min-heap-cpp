// =====================================================================
//   - pai do nó i:           (i - 1) / 2
//   - filho esquerdo de i:   2 * i + 1
//   - filho direito de i:    2 * i + 2
//
// Complexidade:
//   inserir      -> O(log n)
//   removerMin   -> O(log n)
//   minimo       -> O(1)
// =====================================================================

#include <iostream>
#include <vector>
#include <utility>   // swap

using namespace std;

class MinHeap {
private:
    vector<int> dados;  // vetor que guarda a árvore

    // ----- funções auxiliares para navegar na árvore -----
    int pai(int i)      { return (i - 1) / 2; }
    int filhoEsq(int i) { return 2 * i + 1; }
    int filhoDir(int i) { return 2 * i + 2; }

    // SUBIR: usada após inserir.
    // O novo elemento entra no fim do vetor e "sobe" enquanto
    // for menor que o pai, restaurando a propriedade do Min Heap.
    void subir(int i) {
        while (i > 0 && dados[pai(i)] > dados[i]) {
            swap(dados[i], dados[pai(i)]);  // troca com o pai
            i = pai(i);                     // continua a partir do pai
        }
    }

    // DESCER: usada após remover a raiz.
    // O último elemento vai para a raiz e "desce", sempre trocando
    // com o MENOR dos filhos, até ficar na posição correta.
    void descer(int i) {
        int n = dados.size();
        while (true) {
            int menor = i;
            int esq = filhoEsq(i);
            int dir = filhoDir(i);

            // verifica se o filho esquerdo existe e é menor
            if (esq < n && dados[esq] < dados[menor]) menor = esq;
            // verifica se o filho direito existe e é menor
            if (dir < n && dados[dir] < dados[menor]) menor = dir;

            // se o nó já é menor que os filhos, a propriedade está ok
            if (menor == i) break;

            swap(dados[i], dados[menor]);   // desce uma posição
            i = menor;
        }
    }

public:
    bool vazio() const { return dados.empty(); }
    int tamanho() const { return dados.size(); }

    // INSERIR: coloca no final e corrige subindo.
    void inserir(int valor) {
        dados.push_back(valor);      // 1) adiciona na última posição
        subir(dados.size() - 1);     // 2) sobe até a posição certa
    }

    // MINIMO: o menor valor está sempre na raiz.
    bool minimo(int &resultado) const {
        if (vazio()) return false;
        resultado = dados[0];
        return true;
    }

    // REMOVER MIN: remove a raiz (menor elemento).
    bool removerMin(int &removido) {
        if (vazio()) return false;

        removido = dados[0];          // 1) guarda a raiz
        dados[0] = dados.back();      // 2) move o último elemento para a raiz
        dados.pop_back();             // 3) remove a última posição
        if (!vazio()) descer(0);      // 4) desce o elemento para corrigir
        return true;
    }

    // IMPRIMIR: mostra o vetor (ordem por níveis da árvore).
    void imprimir() const {
        if (vazio()) {
            cout << "Heap vazio.\n";
            return;
        }
        cout << "Heap: ";
        for (size_t i = 0; i < dados.size(); i++) cout << dados[i] << " ";
        cout << "\n";
    }
};

int main() {
    MinHeap heap;
    int opcao, valor;

    do {
        cout << "\n===== MIN HEAP =====\n"
             << "1 - Inserir\n"
             << "2 - Remover o menor\n"
             << "3 - Ver o menor\n"
             << "4 - Imprimir heap\n"
             << "0 - Sair\n"
             << "Opcao: ";
        cin >> opcao;

        switch (opcao) {
            case 1:
                cout << "Valor: ";
                cin >> valor;
                heap.inserir(valor);
                cout << valor << " inserido.\n";
                break;
            case 2:
                if (heap.removerMin(valor))
                    cout << "Removido: " << valor << "\n";
                else
                    cout << "Heap vazio.\n";
                break;
            case 3:
                if (heap.minimo(valor))
                    cout << "Menor elemento: " << valor << "\n";
                else
                    cout << "Heap vazio.\n";
                break;
            case 4:
                heap.imprimir();
                break;
            case 0:
                cout << "Encerrando...\n";
                break;
            default:
                cout << "Opcao invalida.\n";
        }
    } while (opcao != 0);

    return 0;
}
