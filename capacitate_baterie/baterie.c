#include <stdio.h>
#include <stdlib.h> // pentru fisier

int main()
{
    FILE* fisier;
    fisier=fopen("rezultat.txt","w");  // w - clear file 

    float capacitate_baterie;   //  "%f"
    float incarcata_baterie;    
    int numar_ture;             //  "%d"
    int durata_turei_secunde;
    float durata_turei_ore;
    double consum_mediu_putere; //  "%lf"

    printf("Capacitate baterie (kWh) : ");
    scanf("%f", &capacitate_baterie);
    
    printf("Incarcare baterie (%%) : ");
    scanf("%f", &incarcata_baterie);

    printf("Numar de ture: ");
    scanf("%d", &numar_ture);

    printf("Durata turei (s) : ");
    scanf("%d", &durata_turei_secunde);

    durata_turei_ore = durata_turei_secunde / 3600.0;

    printf("Consum mediu de putere (kW) : ");
    scanf("%lf", &consum_mediu_putere);

    fprintf(fisier, "Numar de ture: %d\n", numar_ture);
    fprintf(fisier, "Incarcata baterie initial: %f\n", incarcata_baterie);
    fprintf(fisier,"\n");

    double energie_tura=consum_mediu_putere*durata_turei_ore;
    double incarcata_baterie_ramasa=incarcata_baterie;
    double energie_ramasa=capacitate_baterie*(incarcata_baterie/100);


    for(int i=1;i<=numar_ture; i++)
    {
        energie_ramasa=energie_ramasa-energie_tura;
        if(energie_ramasa<0)
        {
            energie_ramasa=0;
        }
        incarcata_baterie_ramasa=(energie_ramasa/capacitate_baterie)*100;


        fprintf(fisier, "Incarcata baterie ramasa: %lf\n", incarcata_baterie_ramasa);
        fprintf(fisier, "Numarul turei: %d\n", i);


        if(incarcata_baterie_ramasa<=30 && incarcata_baterie_ramasa>15)
        {
            fprintf(fisier, "Baterie sub 30%%\n");
        }
        if(incarcata_baterie_ramasa<=15&&incarcata_baterie_ramasa>5)
        {
            fprintf(fisier,"Baterie sub 15%%\n");
        }
        if(incarcata_baterie_ramasa<=5&&incarcata_baterie_ramasa!=0)
        {
            fprintf(fisier,"Baterie sub 5%%\n");
        }
        if(incarcata_baterie_ramasa==0)
        {
            fprintf(fisier,"Baterie descarcat\n");
        }
        fprintf(fisier,"\n");
 }

    fclose(fisier);
    return 0;
}