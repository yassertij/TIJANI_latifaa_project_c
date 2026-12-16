# Calculatrice en C

Projet d'exemple en C pour apprendre Git et GitHub (TP Git).

## Fonctionnalites

- Addition, soustraction, multiplication
- Division (retourne 0 si on divise par zero)
- Puissance (`puissance(base, exposant)`)

## Structure

```
.
├── include/
│   └── operations.h   # declarations des fonctions
├── src/
│   ├── main.c         # programme principal
│   └── operations.c   # implementation des fonctions
├── Makefile
└── README.md
```

## Compiler et lancer

```bash
make        # compile le programme
make run    # compile puis lance ./calculatrice
make clean  # supprime les fichiers compiles
```

## Auteurs

- TIJANI Yasser
- Latifaa
