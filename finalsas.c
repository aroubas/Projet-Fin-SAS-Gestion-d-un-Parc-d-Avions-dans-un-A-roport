#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int idAvion = 1;
int idAeroport =1;
int nbrAvion =0;

typedef struct 
{
  int jour;
  int mois;
  int annee;
}date;

typedef struct 
{
  int id;
  int capacite;
  char module[20];
  char status[20];
  date dateav[20];

}Avion;

typedef struct
{
  int id;
  char name[20];
  Avion Airplan[30];
}Aeroport;

Aeroport addAeroport(){
  Aeroport A;
  printf("entrer lo nom d Aeroport:");
  scanf("%s",A.name);
  A.id=idAeroport++;
  return A;
}
Avion addAvion(Aeroport A){
  Avion frsAv;
  frsAv.id=idAvion;
  printf("entrer module d Avion:");
  scanf("%s",frsAv.module);

  printf("entrer status d Avion:");
  scanf("%s",frsAv.status);
  
  printf("entrer capacite d Avion:");
  scanf("%d",&frsAv.capacite);

  printf("entrer jour d Avion:");
  scanf("%d",&frsAv.dateav[0].jour);

  printf("entrer mois d Avion:");
  scanf("%d",&frsAv.dateav[0].mois);

  printf("entrer annee Avion:");
  scanf("%d",&frsAv.dateav[0].annee);
  idAvion++;

  return frsAv;
}
void AfficherAeroportAvion(Aeroport A){
  printf("--------AEROPORT-INFORMATION----------\n");
  printf("ID:%d | Name:%s\n",A.id,A.name);
  printf("--------AIRPLANE-LIST----------\n");

  for (int i = 0; i < nbrAvion; i++)
  {
    Avion frsAv = A.Airplan[i];
    printf("ID:%d | Module:%s | Status:%s | la date %d/%d/%d",frsAv.id,frsAv.module,frsAv.status,frsAv.dateav[0].jour,
    frsAv.dateav[0].mois,frsAv.dateav[0].annee);
  }
  printf("\n");
}

int main(){

  int choix=0;
  Aeroport aero1;
do
{
  printf("\n--------------MENU----------------\n");
  printf("1-ajouter Aeroport:\n");
  printf("2-ajouter Avion:\n");
  printf("3-Afficher Avion:\n");
  printf("entrer votre choix:");
  scanf("%d",&choix);
  printf("\n");

switch (choix)
{
case 1:
  aero1 = addAeroport();
  break;
case 2:
  aero1.Airplan[nbrAvion] = addAvion(aero1);
  nbrAvion++;
  break;
case 3:
  AfficherAeroportAvion(aero1);
default:
printf("choix invalide!");
  break;
}
} while (choix!=12);

return 0;
}
