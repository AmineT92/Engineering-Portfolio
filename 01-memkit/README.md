# memkit — allocateur mémoire + shell en C

## Description
Réimplémenter deux briques fondamentales d'un système Unix : `malloc/free/realloc` (l'allocateur du heap) et un shell minimal (pipes, redirections, jobs). Objectif : comprendre ce qui se passe *sous* chaque programme C.

## Pourquoi ça compte
Gestion mémoire, appels système, processus : c'est la base de tout ce qui suit (tenseurs, GPT en C, CUDA, serveur KV). Questions classiques en entretien systèmes (NVIDIA Systems Software, Apple, Google).

## Objectifs techniques
- Allocateur conforme à l'interface standard, alignement 16 octets, coalescence des blocs libres.
- Benchmark vs glibc : débit (ops/s) et fragmentation.
- Version thread-safe (bonus : arenas par thread).
- Shell : exécution, `|`, `<`, `>`, `&`, gestion de `SIGINT`.

## Technologies
C11 · gcc/clang · Make · gdb · Valgrind · AddressSanitizer · GitHub Actions · Linux (Arch)

## Roadmap / jalons
| Jalon | Contenu | Statut |
|-------|---------|--------|
| M0 | Théorie : mémoire d'un processus, `brk`/`mmap`, alignement | 🟡 |
| M1 | Bump allocator (malloc qui ne libère jamais) + tests | ⚪ |
| M2 | Free-list implicite, `free`, split et coalescence | ⚪ |
| M3 | Free-list explicite / segregated, `realloc`, benchmark vs glibc | ⚪ |
| M4 | Thread-safety (mutex puis arenas), courbe 1→8 threads | ⚪ |
| M5 | Shell : fork/exec, pipes, redirections, signaux | ⚪ |

## Concepts à comprendre
Espace d'adressage virtuel · stack vs heap · appels système `brk`, `sbrk`, `mmap` · alignement · en-têtes de blocs · fragmentation interne/externe · first-fit vs best-fit · coalescence · mutex et contention · `fork`, `exec`, `wait`, `pipe`, `dup2` · signaux.

## Structure du dépôt
```
01-memkit/
  src/       # code (allocateur, shell)
  include/   # headers
  tests/     # tests unitaires
  bench/     # benchmarks + résultats
  docs/      # schémas, décisions techniques
  LEARNED.md
```

## Progression
- [ ] M0  - [ ] M1  - [ ] M2  - [ ] M3  - [ ] M4  - [ ] M5

## Résultats mesurés
_(à remplir : chiffres réels uniquement)_

## Ce que j'ai appris
Voir `LEARNED.md`.
