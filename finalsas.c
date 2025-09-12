#include <stdio.h>
#include <string.h>

int idAvion = 1;
int idAeroport = 1;
int nbrAvion = 0;

typedef struct
{
  int jour;
  int mois;
  int annee;
} date;

typedef struct
{
  int id;
  int capacite;
  char module[20];
  char status[20];
  date dateav;
} Avion;

typedef struct
{
  int id;
  char name[20];
  Avion Airplans[30];
} Aeroport;

Avion addAvion()
{
  Avion av;
  av.id = idAvion;

  printf("Entrer module d\'Avion:");
  scanf("%s",av.module);

  printf("Entrer status d\'Avion(En-vol-Disponible-Maintenance):");
  scanf("%s",av.status);

  printf("Entrer sieges capacite d\'Avion:");
  scanf("%d",&av.capacite);

  printf("Entrer jour inscription d\'Avion:");
  scanf("%d",&av.dateav.jour);

  printf("Entrer mois inscription d\'Avion:");
  scanf("%d",&av.dateav.mois);

  printf("Entrer annee inscription d\'Avion:");
  scanf("%d",&av.dateav.annee);
  idAvion++;

  return av;
}

Aeroport addAeroport()
{
  Aeroport A;
  printf("Entrer lo nom d Aeroport:");
  scanf(" %[^\n]", A.name);
  A.id = idAeroport++;
  return A;
}

Aeroport ModifierAirplanes(Aeroport A, int idsearch)
{
  int found = 0;
  int choix;
  for (int i = 0; i < nbrAvion; i++)
  {
    if (A.Airplans[i].id == idsearch)
    {
      found = 1;
      printf("tu vas modifier?\n");
      printf("1-module d\'Avion:\n");
      printf("2-status d\'Avion(En-vol-Disponible-Maintenance):\n");
      printf("3-sieges capacite d\'Avion:\n");
      printf("4-jour d\'Avion:\n");
      printf("5-mois d\'Avion:\n");
      printf("6-annee d\'Avion:\n");
      printf("entrer votre choix:");
      scanf("%d", &choix);
      switch (choix)
      {
      case 1:
        printf("entrer nouveau module d\'avion:");
        scanf("%s", A.Airplans[i].module);
        break;
      case 2:
        printf("entrer nouveau status d\'avion(En-vol-Disponible-Maintenance):");
        scanf("%s", A.Airplans[i].status);
        printf("status avion modifiee\n");
        break;
      case 3:
        printf("entrer nouveau sieges capacite d\'avion:");
        scanf(" %d", &A.Airplans[i].capacite);
        printf("status avion modifiee\n");
        break;
      case 4:
        printf("entrer nouveau jour d\'avion:");
        scanf(" %d", &A.Airplans[i].dateav.jour);
        printf("status avion modifiee\n");
        break;
      case 5:
        printf("entrer nouveau mois d\'avion:");
        scanf(" %d", &A.Airplans[i].dateav.mois);
        printf("status avion modifiee\n");
        break;
      case 6:
        printf("entrer nouveau annee\'avion:");
        scanf(" %d", &A.Airplans[i].dateav.annee);
        printf("Status avion modifiee\n");
        break;
      default:
        printf("Choix invalide\n");
        break;
      }
    }
  }
  if (!found)
  {
    printf("Aucun avion avec ID %d\n", idsearch);
  }
  return A;
}

void AfficherAeroportAvion(Aeroport A)
{
  printf("\n");
  printf("--------AEROPORT-INFORMATION----------\n");
  printf("ID:%d | Name:%s\n", A.id, A.name);
  printf("--------AIRPLANE-LIST----------\n");

  for (int i = 0; i < nbrAvion; i++)
  {
    Avion av = A.Airplans[i];
    printf("ID:%d | Module:%s | Status:%s | sieges capacite :%d |la date %d/%d/%d\n", av.id, av.module,
           av.status,av.capacite ,av.dateav.jour,
           av.dateav.mois, av.dateav.annee);
  }
  printf("\n");
}

Aeroport SupprimerAvion(Aeroport A,int idsearch){
  int found =0;
  for (int i = 0; i < nbrAvion; i++)
  {if (A.Airplans[i].id == idsearch)
  {
    found =1;
    for (int j = i ; j < nbrAvion-1; j++)
    {
      A.Airplans[j] = A.Airplans[j+1];
    }
    nbrAvion--;
    printf("Avion avec ID %d est supprime.\n",idsearch);
    break;
  }
}
if (!found){
  printf("Aucun avion trouve avec ID %d .\n",idsearch);
}
return A;
}
int numbertotalAvion(){
  return nbrAvion;
}
Aeroport trierparcapacite(Aeroport A){

  for (int  i = 0; i < nbrAvion; i++)
  {
    for (int j = i+1; j < nbrAvion; j++)
    {
      if (A.Airplans[i].capacite>A.Airplans[j].capacite)
      {
        Avion temp = A.Airplans[i];
        A.Airplans[i] = A.Airplans[j];
        A.Airplans[j] = temp;
      }
    }
  }
printf("airplanes trier par capacite.\n");
return A;
}

int numberTotalcapacite(Aeroport A){
  int sum =0;
  for (int i = 0; i < nbrAvion; i++)
  {
    sum += A.Airplans[i].capacite;
  }
  return sum;
}

Aeroport trierparmodule(Aeroport A){

  for (int  i = 0; i < nbrAvion-1; i++)
  {
    for (int j = i+1; j < nbrAvion; j++)
    {
      if (strcmp(A.Airplans[i].module,A.Airplans[j].module)>0)
      {
        Avion temp = A.Airplans[i];
        A.Airplans[i] = A.Airplans[j];
        A.Airplans[j] = temp;
      }
    }
  }
printf("airplanes trier par module\n");
return A;
}

int main(){
  int choix = 0;
  Aeroport aero1;
  do
  {
    printf("\n--------------MENU----------------\n");
    printf("    1-Ajouter Aeroport:\n");
    printf("    2-Ajouter Avion:\n");
    printf("    3-Afficher Avion:\n");
    printf("    4-Modifier Avion:\n");
    printf("    5-Search Avion:\n");
    printf("    6-Supprime Avion.\n");
    printf("    7-Trier par capacite.\n");
    printf("    8-Trier par modele.\n");
    printf("    9-Statistiques(nombre Total d\'avion).\n");
    printf("    10-Statistiques(nombre Total capacite sieges d\'avion).\n");
    printf("    11-QUITTER.\n");
    printf("Entrer votre choix:");
    scanf("%d", &choix);
    printf("\n");
  
    switch (choix)
    {
    case 1:
      aero1 = addAeroport();
      break;
    case 2:
      if (nbrAvion < 30)
      {
        int n;
        printf("Entrer les nombre avion tu vas ajouter:");
        scanf("%d",&n);
        for (int i = 0; i < n && nbrAvion<30; i++)
        {
          aero1.Airplans[nbrAvion] = addAvion();
          nbrAvion++;
          printf("\n");
        }
      }
      else
      { printf("aeroport est pleine\n");}
      break;
    case 3:
      if (nbrAvion == 0){printf("Aaeroport est vide\n");}
      else
      {AfficherAeroportAvion(aero1);}
      break;
    case 4:
    {
      int choix1;
      int nvid;
      printf("entrer avion ID tu vas modifier:\n");
      scanf("%d", &nvid);
      aero1 = ModifierAirplanes(aero1, nvid);
    }
    break;
    case 5:{
      char search [20];
      printf("Entrer votre Module:");
      scanf(" %[^\n]", search);
            
      int found = 0;
      for (int i = 0; i < nbrAvion; i++)
      {
      if (strcmp(aero1.Airplans[i].module,search)==0)
      {
      found = 1;
      Avion av = aero1.Airplans[i];
      printf("ID : %d | Module : %s | sieges capacity : %d | status : %s |la date Entree :%d/%d/%d\n" , av.id, av.module,
      av.capacite, av.status, av.dateav.jour ,av.dateav.mois,av.dateav.annee);
      break;
      }
    }
    if (!found)
    {
      printf("Aucun avion trouve avec ca modele.\n");
    }
  }
  break;
  case 6:
  {
    int deleteId;
    printf("Entrer Id pour supprime:");
    scanf("%d",&deleteId);
    aero1 = SupprimerAvion(aero1,deleteId);
  }
  break;
  case 7:
  aero1=trierparcapacite(aero1);
  AfficherAeroportAvion(aero1);
  break;
  case 8:
  aero1 = trierparmodule(aero1);
  AfficherAeroportAvion(aero1);
  break;
  case 9:
  printf("nombre total d'avions:%d\n",numbertotalAvion());
  break;
  case 10:
  printf("nombre total des sieges d'avions :%d\n",numberTotalcapacite(aero1));
  break;
  case 11:
  printf("Quitter.");
  break;
 default:
     printf("choix invalide!");
      break;
    }
  }while (choix != 11);
  return 0;
}
