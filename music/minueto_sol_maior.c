#include <stdio.h>
#include <windows.h>

int main(void) {

    // Oitava 4
    int Do4 = 261;
    int Re4 = 293;
    int Mi4 = 329;
    int Fa4 = 349;
    int FaSustenido4 = 369;
    int Sol4 = 392;
    int La4 = 440;
    int Si4 = 493;

    // Oitava 5
    int Do5 = 523;
    int Re5 = 587;
    int Mi5 = 659;
    int FaSustenido5 = 739;
    int Sol5 = 783;

    
    int tempo = 500;

    printf("Minueto em Sol Maior\n");
    printf("bota pra tocar no paredão");

    // -----------------------------------------
    
    Beep(Re5, tempo);
    Beep(Sol4, tempo / 2);
    Beep(La4, tempo / 2);
    Beep(Si4, tempo / 2);
    Beep(Do5, tempo / 2);

    Beep(Re5, tempo);
    Beep(Sol4, tempo);
    Beep(Sol4, tempo);

    Beep(Mi5, tempo);
    Beep(Do5, tempo / 2);
    Beep(Re5, tempo / 2);
    Beep(Mi5, tempo / 2);
    Beep(FaSustenido5, tempo / 2);

    Beep(Sol5, tempo);
    Beep(Sol4, tempo);
    Beep(Sol4, tempo);

    Beep(Do5, tempo);
    Beep(Re5, tempo / 2);
    Beep(Do5, tempo / 2);
    Beep(Si4, tempo / 2);
    Beep(La4, tempo / 2);

    Beep(Si4, tempo);
    Beep(Do5, tempo / 2);
    Beep(Si4, tempo / 2);
    Beep(La4, tempo / 2);
    Beep(Sol4, tempo / 2);

    Beep(FaSustenido4, tempo);
    Beep(Sol4, tempo / 2);
    Beep(La4, tempo / 2);
    Beep(Si4, tempo / 2);
    Beep(Sol4, tempo / 2);

    Beep(Si4, tempo);
    Beep(La4, tempo);
    // -----------------------------------------
    
    Beep(Re5, tempo);
    Beep(Sol4, tempo / 2);
    Beep(La4, tempo / 2);
    Beep(Si4, tempo / 2);
    Beep(Do5, tempo / 2);

    Beep(Re5, tempo);
    Beep(Sol4, tempo);
    Beep(Sol4, tempo);

    Beep(Mi5, tempo);
    Beep(Do5, tempo / 2);
    Beep(Re5, tempo / 2);
    Beep(Mi5, tempo / 2);
    Beep(FaSustenido5, tempo / 2);

    Beep(Sol5, tempo);
    Beep(Sol4, tempo);
    Beep(Sol4, tempo);

    Beep(Do5, tempo);
    Beep(Re5, tempo / 2);
    Beep(Do5, tempo / 2);
    Beep(Si4, tempo / 2);
    Beep(La4, tempo / 2);

    Beep(Si4, tempo);
    Beep(Do5, tempo / 2);
    Beep(Si4, tempo / 2);
    Beep(La4, tempo / 2);
    Beep(Sol4, tempo / 2);

    Beep(FaSustenido4, tempo);
    Beep(Sol4, tempo / 2);
    Beep(La4, tempo / 2);
    Beep(Si4, tempo / 2);
    Beep(Sol4, tempo / 2);

    Beep(Si4, tempo);
    Beep(La4, tempo);

    return 0;
}