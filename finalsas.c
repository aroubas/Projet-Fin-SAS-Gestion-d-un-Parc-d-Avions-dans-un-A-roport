#include <stdio.h>
#include <string.h>
#include <stdlib.h>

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

Avion av[30];

typedef struct
{
  int id;
  char name[20];
  Avion Airplans[30];
} Aeroport;


Aeroport addAeroport()
{
  Aeroport A;
  printf("entrer lo nom d Aeroport:");
  scanf(" %[^\n]", A.name);
  A.id = idAeroport++;
  return A;
}

Avion addAvion()
{
  Avion av;
  av.id = idAvion;

  printf("entrer module d Avion:");
  scanf("%s",av.module);

  printf("entrer status d Avion(En-vol-Disponible-Maintenance):");
  scanf("%s",av.status);

  printf("entrer capacite d Avion:");
  scanf("%d",&av.capacite);

  printf("entrer jour d Avion:");
  scanf("%d",&av.dateav.jour);

  printf("entrer mois d Avion:");
  scanf("%d",&av.dateav.mois);

  printf("entrer annee Avion:");
  scanf("%d",&av.dateav.annee);
  idAvion++;

  return av;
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
      printf("1-module d Avion:\n");
      printf("2-status d Avion(En-vol-Disponible-Maintenance):\n");
      printf("3-capacite d Avion:\n");
      printf("4-jour d Avion:\n");
      printf("5-mois d Avion:\n");
      printf("6-annee Avion:\n");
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
        printf("entrer nouveau capacite d\'avion:");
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
        printf("status avion modifiee\n");
        break;
      default:
        printf("choix invalide\n");
        break;
      }
    }
  }
  if (!found)
  {
    printf("aucun avion avec ID %d\n", idsearch);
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
    printf("ID:%d | Module:%s | Status:%s | la date %d/%d/%d\n", av.id, av.module,
           av.status, av.dateav.jour,
           av.dateav.mois, av.dateav.annee);
  }
  printf("\n");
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
    printf("    6-QUITTER.\n");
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
        aero1.Airplans[nbrAvion] = addAvion();
        nbrAvion++;
      }
      else
      {
        printf("The Aeroport is full!\n");
      }
      break;
    case 3:
      if (nbrAvion == 0)
      {
        printf("Aeroport planes is empty\n");
      }
      else
      {
        AfficherAeroportAvion(aero1);
      }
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
      int choixx;
      printf("1-Par ID:\n");
      printf("2-Par Module:\n");
      printf("entrer votre choix:");
      scanf("%d",&choixx);
      if(choixx == 1)
      {
        int idsearch;
        printf("Entrer votre ID:");
        scanf("%d", &idsearch);

        int found = 0;
        for (int i = 0; i < nbrAvion; i++)
        {
          if (aero1.Airplans[i].id == idsearch)
          {
            found = 1;
            Avion av = aero1.Airplans[i];
            printf("ID : %d | Module : %s | capacity : %d | status : %s", av.id, av.module,
                   av.capacite, av.status);
            break;
          }
        }
        if (choixx==2)
          {
            char search [20];
            printf("Entrer votre Module:");
            scanf("%s", search);
            int found = 0;
            for (int i = 0; i < nbrAvion; i++)
            {
              if (strcmp(aero1.Airplans[i].module,search)==0)
              {
              found = 1;
              printf("ID : %d | Module : %s | capacity : %d | status : %s", av[i].id, av[i].module,
              av[i].capacite, av[i].status);
            break;
          }
        }
      }
      else{
      printf("choix invalide!\n");
      }
    }
  }
      break;
      case 6:
      printf("Quitter.");
      break;
      default:
      printf("choix invalide!");
      break;
    }
  }while (choix != 6);
  return 0;
}
