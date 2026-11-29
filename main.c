#include <stdio.h>
#include <locale.h>
#include <windows.h>

int main(void) {

    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int opcao, op_frut, op_hort, op_ervas, op_orna, op_arvo, op_ornas;

    opcao = 0;

    printf ("==== CADASTRO DE PLANTAS ====\n");

    printf ("[1] Plantas frutíferas\n");
    printf ("[2] Hortaliças e verduras\n");
    printf ("[3] Temperos e ervas\n");
    printf ("[4] Plantas ornamentais e flores\n");
    printf ("[5] Árvores\n");
    printf ("[6] Plantas ornamentais de folhagem e crescimento\n");
    printf ("[0] Sair\n");
    printf ("Escolha uma opcao:");
    scanf ("%d", &opcao);

    while (opcao != 0) {
        switch (opcao) {
            case 1:
                printf ("Plantas frutíferas");
                break;
            case 2:
                printf ("plantas carnivoras");
                break;
            case 3:
                printf ("plantas nativas");
                break;
            case 4:
                printf ("plantas psicoativas");
                break;
            case 5:
                printf ("plantas medicinais");
                break;
            default:
                printf ("opcao invalido");
                break;
        }

    }
    return 0;
}
