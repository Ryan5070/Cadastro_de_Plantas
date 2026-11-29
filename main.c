#include <stdio.h>
#include <locale.h>
#include <windows.h>

int main(void) {

    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int opcao, op_frut, op_hort, op_ervas;
    int x, y = 0;

    opcao = -1;

    do {

        printf ("-----------------------------\n"
                "==== CADASTRO DE PLANTAS ====\n"
                "-----------------------------\n");

        printf ("[1] Plantas frutíferas\n");
        printf ("[2] Hortaliças e verduras\n");
        printf ("[3] Temperos e ervas\n");
        printf ("[0] Sair\n");
        printf ("Escolha uma opcao:");
        scanf ("%d", &opcao);


        switch (opcao) {                                    //esse é o switch central das opções de plantas
            case 1:                                         //plantas frutíferas
                do {                                        //while das opcoes de plantas frutiferas
                    printf ("\n[1] PÉ DE PEQUI\n");
                    printf ("[2] PÉ DE MELANCIA\n");
                    printf ("[3] PÉ DE LIMÃO\n");
                    printf ("[4] PÉ DE LARANJA\n");
                    printf ("[5] MORANGO\n");
                    printf ("[6] PÉ DE MANGA\n");
                    printf ("[0] Voltar\n");
                    printf ("Escolha uma opcao:");
                    scanf ("%d", &op_frut);

                    switch (op_frut) {
                        case 1:       //pe de pequi
                            printf ("\n PÉ DE PEQUI\n"
                               " Características: Árvore de médio a grande porte, com folhas verdes e frutos de casca grossa.\n"
                               " Cultivo: Prefere clima quente, bastante sol e solo bem drenado.\n"
                               " Utilidade: Produção de frutos utilizados na culinária.\n"
                               " Curiosidade: O pequi possui um caroço com espinhos muito finos.\n");
                           do {       //while para permanecer no pequi e poder sair
                               printf ("[1] Voltar\n");
                               scanf ("%d", &x);
                                   if (x == 1) {
                                       x = 1;
                                   }else{
                                       printf ("Opção inválida \n");
                                   }
                           }while (x != 1);
                            break;

                        case 2:
                            printf ("\n PÉ DE MELANCIA\n"
                                    "Características: Planta rasteira, com folhas grandes e frutos de casca verde.\n"
                                    "Cultivo: Necessita de bastante sol, calor e regas regulares.\n"
                                    "Utilidade: Produção de frutos doces e ricos em água.\n"
                                    "Curiosidade: A melancia é composta por aproximadamente 90por cento de água.\n");
                            do {
                                printf ("[1] Voltar\n");
                                scanf ("%d", &x);
                                if (x == 1) {
                                    x = 1;
                                }else{
                                    printf ("Opção inválida \n");
                                }
                            }while (x != 1);
                            break;

                        case 3:
                            printf ("\n PÉ DE LIMÃO\n"
                                    "Características: Árvore de pequeno a médio porte, com folhas verdes e frutos cítricos.\n"
                                    "Cultivo: Gosta de sol e solo bem drenado.\n"
                                    "Utilidade: Produção de limões utilizados em sucos e receitas.\n"
                                    "Curiosidade: O limoeiro pode produzir frutos durante boa parte do ano.\n\n");
                            do {
                                printf ("[1] Voltar\n");
                                scanf ("%d", &x);
                                if (x == 1) {
                                    x = 1;
                                }else{
                                    printf ("Opção inválida \n");
                                }
                            }while (x != 1);
                            break;

                        case 4:
                            printf ("\n PÉ DE LARANJA\n"
                                    "Características: Árvore de médio porte, com folhas verdes e frutos arredondados.\n"
                                    "Cultivo: Precisa de sol, solo fértil e regas regulares.\n"
                                    "Utilidade: Produção de laranjas para consumo e sucos.\n"
                                    "Curiosidade: A flor da laranjeira possui um perfume muito agradável.\n");
                            do {
                                printf ("[1] Voltar\n");
                                scanf ("%d", &x);
                                if (x == 1) {
                                    x = 1;
                                }else{
                                    printf ("Opção inválida \n");
                                }
                            }while (x != 1);
                            break;

                        case 5:
                            printf ("\n MORANGO\n"
                                    "Características: Planta de pequeno porte, com folhas verdes e frutos vermelhos.\n"
                                    "Cultivo: Precisa de boa iluminação, solo fértil e regas regulares.\n"
                                    "Utilidade: Produção de frutos consumidos frescos ou em receitas.\n"
                                    "Curiosidade: O morango possui suas sementes na parte externa do fruto aparente.\n\n");
                            do {
                                printf ("[1] Voltar\n");
                                scanf ("%d", &x);
                                if (x == 1) {
                                    x = 1;
                                }else{
                                    printf ("Opção inválida \n");
                                }
                            }while (x != 1);
                            break;

                        case 6:
                            printf ("\n PÉ DE MANGA\n"
                                    "Características: Árvore de grande porte, com folhas alongadas e frutos carnosos.\n"
                                    "Cultivo: Prefere clima quente, bastante sol e solo bem drenado.\n"
                                    "Utilidade: Produção de mangas utilizadas em sucos e alimentos.\n"
                                    "Curiosidade: Uma mangueira pode viver e produzir frutos por muitas décadas.\n");
                            do {
                                printf ("[1] Voltar\n");
                                scanf ("%d", &x);
                                if (x == 1) {
                                    x = 1;
                                }else{
                                    printf ("Opção inválida \n");
                                }
                            }while (x != 1);
                            break;

                        default:
                            printf("\n Opção inválida \n");
                            break;
                    }
                }while (op_frut != 0);
                break;


            case 0:
                opcao = 0;
                break;
        }

    }while (opcao != 0);
    return 0;
}
