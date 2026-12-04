# XEN (Calculateur de cribles de Xénakis)

le calculateur de cribles est un logiciel utilisable sur terminal permettant de composer des séries de notes à partir de formules de théorie des ensembles comme le faisait Xénakis

```bash
====================
Calculateur de Cribles
====================

entrer une expression, q pour quitter, t pour le tutoriel
---------------------------------------------------------
votre entree  : m(a(i(n(a(a(a(c(13,3),c(13,5)),c(13,7)),c(13,9))),c(11,2)),a(i(n(a(c(11,4),c(11,8))),c(13,9)),a(c(13,0),a(c(13,1),c(13,6))))))

   votre crible : 
   -------------- 

[Do0, Do#0, Re0, Fa#0, La0, Do#1, Re1, Sol1, La#1, Do2, Re2, Re#2, Sol#2, Si2, Re#3, Mi3, La3, Mi4, Fa4, La#4, Do#5, Fa5, Fa#5, Si5, Fa#6, Sol6, Do7, Re#7, Fa#7, Sol7, Sol#7, Do#8, Mi8, Fa8, Sol#8, La8, Re9, Mi9, Fa9, La9, La#9, Re#10, Fa#10, La#10]

programme execute avec succes

entrer une expression, q pour quitter, t pour le tutoriel
---------------------------------------------------------
votre entree  : 
```

## Installation

**nécessite gcc**

```bash
git clone https://github.com/victordebanne/XEN
cd XEN
make
```

## Fonctionnement et Utilisation

### la fonction de XEN 

La fonction principale de Xen repose sur le modulo et la congruence. 
Les détails sont expliqués dans les articles mis en lien dans la bibliographie à la fin de ce README. 


3(1) = 1, 4, 7, 10... -> c(3,1)

### la syntaxe de XEN :


- x union y -> a(x,y)

- x inter y -> i(x,y)

- non x -> n(x)


d'ou : 3(1) + ( 3(2) inter 3(4) ) -> a( c(3,1), i(c(3,2), c(3,4)))

la formule donnée dans l'article sur la théorie des cribles de iannis-xenakis.org s'écrit : 

a(i( n(a(  a(a(c(13, 3), c(13,5)) ,c(13,7)), c(13, 9))), c(11,2)),a(i(n(a(c(11, 4), c(11, 8))), c(13, 9)), a(c(13, 0), a(c(13,1), c(13, 6)))))

les espaces sont tolérés

## Bibliographie 

https://www.iannis-xenakis.org/theorie-des-cribles/ 

http://recherche.ircam.fr/equipes/repmus/moreno/AndreattaENSTBretagne2005.pdf



## ChangeLog

XEN 1.2 :

- refonte du parsing et de l'AST (arbres.c)

Il n'y a normalement plus de cas dans lequel le programme pourrait crasher. 

- ajout du tutoriel

XEN 1.3 :

- refonte de logic.c avec complexité O(n)

- correction bug sur un type d'erreur de parenthèses

XEN 1.4 alpha : 

- ajout de la fonction m() (musique) pour l'affichage en notes

  m() ne peut être que la première fonction. elle prend en argument une expression. 
  
- ajout de la fonction s() (shifting) pour le décalage des listes

  s() peut se placer sur chaque expression. Elle prend deux arguments : x, l'expression et k, le décalage. s(x, k)

La fonction m() et s() apportent des bugs innhérents à leurs fonctionnement:

- erreur d'affichage des octaves > 20

- le shifting negatif n'est pas comptabilisé

ces bugs seront corrigés dans une version 1.4

