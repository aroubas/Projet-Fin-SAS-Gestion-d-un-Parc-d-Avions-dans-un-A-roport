#include <stdio.h>
#include <string.h>

int idaeroport = 1;
int idAvion = 1;
int nbrAvion = 1;

typedef struct{
  int jour;
  int mois;
  int annee;
}Date;

typedef struct{
  int id;
  char module[20];
  char status[20];
  int capacite;
  Date dateEntree;
}Avion;

typedef struct{
  int id;
  char nom[20];

  Avion flotte[40];
}Aeroport;

void errmessage(char message[]){
  printf("%s",message);
}

Aeroport ajouterAeroport(){
  Aeroport a;

  printf("Name of aeroport:");
  scanf("%s",a.nom);
  a.id = idaeroport++;

  return a;
}

void afficherAeroport(Aeroport a){
  print("ID:%d et NOM : %s \n",a.id,a.nom);
  printf("-------------Avions------------");
  for (int i = 0; i < nbrAvion; i++)
  {
    printf("Avion %d=================\n",i+1);
    printf("%d Module : %s | status : %s | capacite : %d |date d\'entree = %d/%d/%d",
      a.flotte[i].id,a.flotte[i].module,a.flotte[i].capacite,a.flotte[i].dateEntree.jour,a.flotte[i].dateEntree.mois,a.flotte[i].dateEntree.annee);
  }
}

Avion ajouterAvion(Aeroport a){
  
  Avion av;
  av.id = idAvion;
  
  av.id = idAvion++;
  printf("Module:\n");
  scanf("%s",av.module);

  printf("Status:\n");
  scanf("%s",av.status);

  printf("capacite:\n");
  scanf("%s",av.capacite);

  printf("date d'entree jour:\n");
  scanf("%d",av.dateEntree.jour);

  printf("date d'entree mois\n");
  scanf("%d",av.dateEntree.mois);

  printf("date d'entree annee\n");
  scanf("%d",av.dateEntree.annee);

  return av;
}

Aeroport ajouterAvionAeroport(int id,Aeroport a){
  afficherAeroport(a);
  a.flotte[nbrAvion]=ajouterAvion(a);
  nbrAvion++;

  return a;
}

Avion findByID(int id,Aeroport a){
  int isAbsent = 1;
  int index = -1;
  for (int i = 0; i < nbrAvion; i++)
  {
    
  }
}
int main(){

  return 0;
}