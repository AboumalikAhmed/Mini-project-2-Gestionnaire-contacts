# ��� Gestionnaire de Contacts (Contact Manager)

## Introduction

Ceci est un mini-projet développé en **langage C** visant à créer une application console pour la gestion d'un carnet d'adresses ou d'une liste de contacts.

Le programme offre une interface utilisateur basée sur un **menu interactif** qui permet d'effectuer toutes les opérations CRUD (Create, Read, Update, Delete) essentielles sur les contacts. La modularité est assurée par l'utilisation intensive d'une librairie externe, `MyLib.h`.

## ��� Fonctionnalités Clés

L'application est structurée autour d'un menu principal (`menu_choix`) qui donne accès aux fonctionnalités suivantes :

| Choix | Fonctionnalité | Fonction(s) Associée(s) | Description |
| :---: | :--- | :--- | :--- |
| **1** | Ajouter un contact | `ajouter()` | Permet d'enregistrer les détails d'un nouveau contact. |
| **2** | Afficher tous les contacts | `affichage_contact()` | Liste tous les contacts actuellement enregistrés. |
| **3** | Rechercher un contact | `Rechercher_contact()` | Permet de trouver un contact spécifique par critère (ex: Nom, Numéro). |
| **4** | Modifier un contact | `Modifier_contact()` | Met à jour les informations d'un contact existant. |
| **5** | Supprimer un contact | `suprimer_contact()` | Retire un contact de la liste. |
| **6** | Quitter l'application | `exit(0)` | Met fin à l'exécution du programme. |

### Structure Technique

* **Boucle de Menu :** Le programme principal (`main`) exécute une boucle infinie (`while(1)`) pour maintenir le menu actif et permettre des opérations successives.
* **Modularité :** Toutes les logiques de gestion de données (`ajouter`, `affichage_contact`, `Rechercher`, etc.) sont encapsulées dans la librairie **`MyLib.h`** (et son fichier d'implémentation `MyLib.c`).
* **Gestion d'Erreur :** Intégration d'un mécanisme simple pour gérer les choix de menu incorrects.

## ���️ Comment Compiler et Exécuter

### Prérequis

* Un compilateur C (comme **GCC** ou Clang).
* Le fichier source de la librairie **`MyLib.h`**  doivent être présents.

### 1. Structure de Compilation

Assurez-vous que tous les fichiers nécessaires sont dans le même répertoire :

1.  `main.c` (ou le nom de votre fichier principal)
2.  `MyLib.h` (les prototypes des fonctions)
3.  `functions.c` (l'implémentation des fonctions)

### 2. Compilation (avec GCC)

Utilisez la commande suivante pour compiler le programme principal et la librairie ensemble :

```bash
gcc main.c -o gestionnaire_contacts
./gestionnaire_contacts
