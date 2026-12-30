#include <stdio.h>
#include <stdlib.h> // pentru fisier
#include "baterie.h"

int Baterie(void)
{
    FILE* fisier;
    fisier=fopen("rezultat.txt","w");  // w - clear file 

    if(fisier == NULL)
    {
        perror("eror la fisier");
        return 1;
    }

    double capacitate_baterie;  //   float - "%f"
    
    double incarcata_baterie;
    
    double numar_ture;             //  int - "%d"
    
    double durata_turei_secunde;
    
    double durata_turei_ore;
    
    double consum_mediu_putere; //  double - "%lf"


    printf("Capacitate baterie (kWh) : ");
    scanf("%lf", &capacitate_baterie);
   
    printf("Incarcare baterie (%%) : ");
    scanf("%lf", &incarcata_baterie);
    if(incarcata_baterie < 0 || incarcata_bateroe > 100)
    {
        return 0;
    }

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

        if(incarcata_baterie_ramasa==0)
        {
            fprintf(fisier,"Baterie descarcat\n");
            break;
        }
        else
        {
            if(incarcata_baterie_ramasa <= 5)
            {
                fprintf(fisier, "Batria sub 5%%\n");
            }
            else
            {
                if(incarcata_baterie_ramasa <= 15)
                {
                    fprintf(fisier, "Baterie sub 15%%\n");
                }
                else
                {
                    if(incarcata_baterie_ramasa <= 30)
                    {
                        fprintf(fisier, "Bateria sub 30%%\n");
                    }
                }
            }
        }




        fprintf(fisier,"\n");
 }

    fclose(fisier);
    return 0;
}
