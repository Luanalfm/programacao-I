// Nome: Luana Luzia Ferreira de MEdeiros
// Compilador: VSCode

#include <stdio.h>

main() {
    int idadePessoa, sexoPesq, respostaGosto, vaiFesta;
    int totalPessoas = 0, qtdGostaTudo = 0, mulheresMusica = 0;
    int homensFogos = 0, somaIdadeHomensFogos = 0;
    int qtdBrincadeiras = 0, somaIdadeBrincadeiras = 0;
    int qtdNada = 0, mulheresQueVao = 0, totalMulheres = 0;
    int qtdMusica = 0, qtdComidas = 0, qtdBrinca = 0, qtdFogos = 0;

    int continuarPesquisa = 1;

    while (continuarPesquisa == 1) {
        printf("\nIdade: ");
        scanf("%d", &idadePessoa);

        printf("Sexo (1-feminino / 2-masculino): ");
        scanf("%d", &sexoPesq);

        printf("O que voce mais gosta nas festas juninas (1-musica, 2-comidas tipicas, 3-brincadeiras, 4-fogos, 5-tudo, 6-nada): ");
        scanf("%d", &respostaGosto);

        printf("Vai participar de alguma festa junina este ano (1-sim/0-nao): ");
        scanf("%d", &vaiFesta);

        totalPessoas++;

        if (respostaGosto == 5) qtdGostaTudo++;
        if (sexoPesq == 1 && respostaGosto == 1) mulheresMusica++;
        if (sexoPesq == 2 && respostaGosto == 4) {
            homensFogos++;
            somaIdadeHomensFogos += idadePessoa;
        }
        if (respostaGosto == 3) {
            qtdBrincadeiras++;
            somaIdadeBrincadeiras += idadePessoa;
        }
        if (respostaGosto == 6) qtdNada++;
        if (sexoPesq == 1) {
            totalMulheres++;
            if (vaiFesta == 1) mulheresQueVao++;
        }

        if (respostaGosto == 1) qtdMusica++;
        if (respostaGosto == 2) qtdComidas++;
        if (respostaGosto == 3) qtdBrinca++;
        if (respostaGosto == 4) qtdFogos++;

        printf("Deseja continuar? (1-sim / 0-nao): ");
        scanf("%d", &continuarPesquisa);
    }

    printf("\nQuantidade de pessoas que gostam de tudo nas festas juninas: %d\n", qtdGostaTudo);
    printf("Quantidade de mulheres que gostam mais das musicas juninas: %d\n", mulheresMusica);

    if (homensFogos > 0)
        printf("Media da idade dos homens que gostam mais dos fogos: %.2f\n", (float)somaIdadeHomensFogos / homensFogos);
    else
        printf("Media da idade dos homens que gostam mais dos fogos: 0.00\n");

    if (qtdBrincadeiras > 0)
        printf("Media da idade das pessoas que preferem as brincadeiras juninas: %.2f\n", (float)somaIdadeBrincadeiras / qtdBrincadeiras);
    else
        printf("Media da idade das pessoas que preferem as brincadeiras juninas: 0.00\n");

    printf("Percentual de pessoas que nao gostam de nada nas festas juninas: %.2f%%\n", ((float)qtdNada / totalPessoas) * 100);

    if (totalMulheres > 0)
        printf("Percentual de mulheres que vao participar de alguma festa junina: %.2f%%\n", ((float)mulheresQueVao / totalMulheres) * 100);
    else
        printf("Percentual de mulheres que vao participar de alguma festa junina: 0.00%%\n");

    printf("Qual a preferencia dos entrevistados: ");
    if (qtdMusica >= qtdComidas && qtdMusica >= qtdBrinca && qtdMusica >= qtdFogos)
        printf("musica\n");
    else if (qtdComidas >= qtdMusica && qtdComidas >= qtdBrinca && qtdComidas >= qtdFogos)
        printf("comidas tipicas\n");
    else if (qtdBrinca >= qtdMusica && qtdBrinca >= qtdComidas && qtdBrinca >= qtdFogos)
        printf("brincadeiras\n");
    else
        printf("fogos\n");
}
