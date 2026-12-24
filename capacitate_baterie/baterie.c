#include <stdio.h>
#include <stdlib.h>

/*

Iar apoi pentru fiecare tura sa afisezi in terminal si sa scrii intr-un fisier numarul turei si cat la suta 
din baterie a ramas
sa mai afiseze si o atentionare la 0% 5% 15% si 30%
*/

int main()
{
    FILE* fisier;
    fisier=fopen("rezultat.txt","a");

    float capacitate_baterie;   //  "%f"
    float incarcata_baterie;    
    int numar_ture;             //  "%d"
    int durata_turei;
    double consum_mediu_putere; //  "%lf"

    printf("Capacitate baterie (kWh) : ");
    scanf("%f", &capacitate_baterie);
    
    printf("Incarcare baterie (%%) : ");
    scanf("%f", &incarcata_baterie);

    printf("Numar de ture: ");
    scanf("%d", &numar_ture);

    printf("Durata turei (s) : ");
    scanf("%d", &durata_turei);

    printf("Consum mediu de putere (kW) : ");
    scanf("%lf", &consum_mediu_putere);

    fprintf(fisier, "Numar de ture: %d\n", numar_ture);



    fclose(fisier);
    return 0;
}