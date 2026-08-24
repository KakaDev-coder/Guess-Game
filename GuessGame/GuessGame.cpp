#include <iostream>
#include <cstdlib> // rand()
#include <ctime>   // time()

using namespace std;
void jogar();

int main()
{
    char yn;
    
    do {
        jogar();

        do {
            cout << endl << "Jogar novamente? ( Y/N ) " << endl;
            cin >> yn;

            if (yn != 'n' && yn != 'N' && yn != 'y' && yn != 'Y') {
                cout << endl << "Entrada Invalida" << endl;
            }
        } while (yn != 'n' && yn != 'N' && yn != 'y' && yn != 'Y');

    } while (yn == 'y' || yn == 'Y');

    return 0;
}

// função jogar
void jogar() {
    int dificuldade = 0;
    int escolhadif = 0;
    int limite = 10;

    cout << "===== Qual dificuldade? =====" << endl;
    cout << " " << endl;
    cout << "Facil   (1)" << endl;
    cout << "medio   (2)" << endl;
    cout << "dificil (3)" << endl;
    cout << " " << endl;

    cin >> escolhadif;

    if (escolhadif == 1) {
        dificuldade = 50;
    }
    else if (escolhadif == 2) {
        dificuldade = 100;
    }
    else if (escolhadif == 3) {
        dificuldade = 200;
    }


    srand(time(0)); // "semente" — coloca uma vez, no início do main()
    int numeroSecreto = rand() % dificuldade + 1; // gera de 1 a 100
    int palpite = 0;
    int tentativas = 0;

    cout << endl << "===== Vamos Jogar =====" << endl;
    cout << "escolha um numero de 1 a " << dificuldade << endl;
    cout << " " << endl;
    cout << numeroSecreto;

    do {
        cout << "Digite seu palpite: " << endl;
        cin >> palpite;

        if (escolhadif == 3) {
            cout << endl << "Voce tem " << limite << " tentativas" << endl;
        }

        if (palpite == numeroSecreto) {
            cout << endl << "Parabens Voce Acertou. Levou " << tentativas << " tentativas" << endl;
        }
        else if (palpite < 1 || palpite > dificuldade) {
            cout << " Fora do Limite!!" << endl;
        }
        else if (palpite < numeroSecreto) {
            cout << "Mais alto" << endl;
            limite--;
        }
        else if (palpite > numeroSecreto) {
            cout << "Mais baixo" << endl;
            limite--;
        }

        if (escolhadif == 3) {
           
            if (limite < 0) {
                cout << "Perdeu" << endl;
                break;
            }

        }

        tentativas++;
        

    } while (palpite != numeroSecreto);

}