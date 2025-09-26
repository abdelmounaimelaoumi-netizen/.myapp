#include <stdio.h>
#include <stdlib.h>

int main()
{
     int gros_pain , pain_ble , fekakes , sarf_hier, sarf_jour ;
 const int prix_gros_pain = 400 , prix_pain_ble = 300 ;
 const float prix_fekakes=150 ;
 float total , le_sayar ;
 printf("programme de calcule (faran 9ra3)\n\n");
 printf("veuillez entrer le nombre du gros pain\n\n");
 scanf("%d",&gros_pain);
 printf("gros pain=%.2d\n",gros_pain);
 printf("veuillez entrer le nombre du pain de blé\n\n");
 scanf("%d",&pain_ble);
 printf("pain ble=%.2d\n",pain_ble);
 printf("veuillez entrer le nombre du fekakes\n\n");
 scanf("%d",&fekakes);
 printf("fekakes=%.2d\n",fekakes);
 printf("veuillez entrer sarf hier\n\n");
 scanf("%d",&sarf_hier);
 printf("sarf hier=%.2d\n",sarf_hier);
 printf("veuillez entrer sarf jour\n\n");
 scanf("%d",&sarf_jour);
 printf("sarf jour=%.2d\n",sarf_jour);
 printf("veuillez entrer le sayar\n\n");
 scanf("%f",&le_sayar);
 printf("le sayar=%.2f\n\n\n",le_sayar);
 total = gros_pain*prix_gros_pain +pain_ble*prix_pain_ble+fekakes*prix_fekakes+sarf_hier-sarf_jour-le_sayar;
 printf("total=%.2f\n",total);
    return 0;
}
