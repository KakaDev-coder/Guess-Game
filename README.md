\# Jogo de Adivinhação (GuessGame)



Jogo de console em C++ onde o computador sorteia um número secreto e o jogador tenta adivinhar, recebendo dicas de "maior" ou "menor" a cada tentativa.



\## Como jogar



1\. Escolha uma dificuldade (Fácil, Médio ou Difícil), que define o intervalo de números possíveis.

2\. Digite um palpite.

3\. O jogo informa se o número secreto é maior ou menor que seu palpite.

4\. Continue tentando até acertar — o jogo mostra quantas tentativas você levou.

5\. Ao final, escolha se quer jogar novamente.



\## Como compilar e rodar



\### Visual Studio

1\. Abra o arquivo `GuessGame.slnx` no Visual Studio.

2\. Pressione `Ctrl+F5` (ou o botão de "Run") para compilar e executar.



\### Terminal (g++)

```bash

g++ GuessGame/GuessGame.cpp -o guessgame

./guessgame

```



\## Conceitos de C++ praticados



\- Loops (`while`, `do-while`)

\- Funções e parâmetros

\- Condicionais (`if`/`else if`)

\- Números aleatórios (`rand()`, `srand()`)

\- Validação de entrada do usuário



\## Sobre



Projeto desenvolvido como parte de um plano de estudos estruturado em C++ voltado para programação de jogos, com foco futuro em Unreal Engine.

