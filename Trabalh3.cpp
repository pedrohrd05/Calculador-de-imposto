#include <iostream>
using namespace std;

int main()
{
// Trabalho Pratico M3 - Simulador de Risco Cambial e Viabilidade da Importacao
// Autores: Pedro Henrique Rondon Dittrich, Eduardo Loyola Cador Zein Eddine.
// Curso: Ciência Da Computação - Turma: Quarta à noite

    float valorProdutoUSD;
    int quantidade;
    float cambio[3];

    float custo[3];
    float aumentoPercent;
    string risco;

    float precoVendaUnitBRL;
    float lucro[3];
    float lucroPercent[3];
    float lucroMinimoPercent;
    string decisao;

    cout << "=== Simulador de Risco Cambial ===" << endl;

    cout << "Valor unitario do produto (em moeda estrangeira): ";
    cin >> valorProdutoUSD;

    cout << "Quantidade de unidades: ";
    cin >> quantidade;

    cout << "Informe o cambio OTIMISTA: ";
    cin >> cambio[0];

    cout << "Informe o cambio ATUAL: ";
    cin >> cambio[1];

    cout << "Informe o cambio PESSIMISTA: ";
    cin >> cambio[2];

    cout << "Preco de venda unitario no Brasil (em R$): ";
    cin >> precoVendaUnitBRL;

    cout << "Lucro MINIMO desejado (em %): ";
    cin >> lucroMinimoPercent;

    float receita = precoVendaUnitBRL * quantidade;

    for (int i = 0; i < 3; i++) {
        custo[i] = valorProdutoUSD * quantidade * cambio[i];
        lucro[i] = receita - custo[i];
        lucroPercent[i] = (lucro[i] / custo[i]) * 100;
    }

    aumentoPercent = ((custo[2] - custo[1]) / custo[1]) * 100;

    if (aumentoPercent < 5) {
        risco = "Baixo";
    } else if (aumentoPercent < 15) {
        risco = "Medio";
    } else {
        risco = "Alto";
    }

    if (lucroPercent[2] >= lucroMinimoPercent && lucro[2] > 0) {
        decisao = "Vale a pena importar (mesmo no cenario pessimista).";
    } else if (lucroPercent[1] >= lucroMinimoPercent && lucro[1] > 0) {
        decisao = "OPERACAO ARRISCADA: so vale se o cambio nao subir muito.";
    } else {
        decisao = "Nao vale a pena importar com esses valores.";
    }

    cout << "\n Resultados da Simulacao " << endl;
    cout << " Cenario OTIMISTA - Custo total: R$ " << custo[0];
    cout << " | Lucro: R$ " << lucro[0];
    cout << " | Lucro: " << lucroPercent[0] << " %" << endl;

    cout << "Cenario ATUAL      - Custo total: R$ " << custo[1];
    cout << " | Lucro: R$ " << lucro[1];
    cout << " | Lucro: " << lucroPercent[1] << " %" << endl;

    cout << "Cenario PESSIMISTA - Custo total: R$ " << custo[2];
    cout << " | Lucro: R$ " << lucro[2];
    cout << " | Lucro: " << lucroPercent[2] << " %" << endl;

    cout << "\nAumento do custo do ATUAL para o PESSIMISTA: ";
    cout << aumentoPercent << " %" << endl;

    cout << "Nivel de risco cambial: " << risco << endl;

    cout << "Decisao final: " << decisao << endl;

return 0;

}
