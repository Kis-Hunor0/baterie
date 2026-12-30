    #ifndef _BATERIE_H_
    #define _BATERIE_H_
    
    #include <baterie.c>
    
    double capacitate_baterie;  //   float - "%f"
    
    double incarcata_baterie;
    
    int numar_ture;             //  int - "%d"
    
    int durata_turei_secunde;
    
    double durata_turei_ore;
    
    double consum_mediu_putere; //  double - "%lf"

    double energie_tura=consum_mediu_putere*durata_turei_ore;
    
    double incarcata_baterie_ramasa=incarcata_baterie;
    
    double energie_ramasa=capacitate_baterie*(incarcata_baterie/100);


    #endif
