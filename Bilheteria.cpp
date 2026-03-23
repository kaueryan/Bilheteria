
#include <iostream>
    using namespace std;

    int main() {

        bool teatro[15][40] = { false };
        int opcao = -1;

        while (opcao != 0) {

            cout << "\n==== BILHETERIA DO TEATRO ====\n";
            cout << "0 - Finalizar\n";
            cout << "1 - Reservar poltrona\n";
            cout << "2 - Mapa de ocupacao\n";
            cout << "3 - Faturamento\n";
            cout << "Escolha uma opcao: ";
            cin >> opcao;

            switch (opcao) {

            case 0:
                cout << "Finalizando o programa...\n";
                break;

            case 1: {
                int fileira, poltrona;

                cout << "Digite a fileira (1-15): ";
                cin >> fileira;

                cout << "Digite a poltrona (1-40): ";
                cin >> poltrona;

                fileira--;   
                poltrona--;

                if (fileira < 0 || fileira >= 15 || poltrona < 0 || poltrona >= 40) {
                    cout << "Lugar invalido!\n";
                }
                else if (teatro[fileira][poltrona]) {
                    cout << "Lugar ja ocupado!\n";
                }
                else {
                    teatro[fileira][poltrona] = true;
                    cout << "Reserva realizada com sucesso!\n";
                }

                break;
            }

            case 2:
                cout << "\nMAPA DO TEATRO:\n";

                for (int i = 0; i < 15; i++) {
                    for (int j = 0; j < 40; j++) {
                        if (teatro[i][j])
                            cout << "# ";
                        else
                            cout << ". ";
                    }
                    cout << endl;
                }
                break;

            case 3: {
                int ocupados = 0;
                float faturamento = 0;

                for (int i = 0; i < 15; i++) {
                    for (int j = 0; j < 40; j++) {

                        if (teatro[i][j]) {
                            ocupados++;

                            if (i < 5)
                                faturamento += 50;
                            else if (i < 10)
                                faturamento += 30;
                            else
                                faturamento += 15;
                        }
                    }
                }

                cout << "Lugares ocupados: " << ocupados << endl;
                cout << "Faturamento: R$ " << faturamento << endl;

                break;
            }

            default:
                cout << "Opcao invalida!\n";
            }
        }

        return 0;
    }


