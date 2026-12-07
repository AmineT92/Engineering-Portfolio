# kernels.cu — laboratoire de kernels CUDA

## Description
Écrire et optimiser 5 kernels (vector add, reduce, GEMM, softmax, attention), mesurer chaque version, les brancher dans gpt.c. GPU gratuit : Google Colab / Kaggle.

## Objectifs techniques
- Tableau GFLOPS / GB/s par version, % de cuBLAS atteint.
- Profilage Nsight Compute ; article de blog avec graphes.

## Technologies
CUDA C++ · Nsight Compute · Colab/Kaggle

## Jalons
| Jalon | Contenu | Statut |
|-------|---------|--------|
| M0 | Théorie : modèle d'exécution GPU, hiérarchie mémoire | ⚪ |
| M1 | Vector add + reduce, coalescence | ⚪ |
| M2 | GEMM naïf → tiled → shared memory | ⚪ |
| M3 | Softmax + attention | ⚪ |
| M4 | Intégration dans gpt.c + speedup | ⚪ |
| M5 | Roofline + blog | ⚪ |

## Concepts à comprendre
Threads/blocks/grid · warps · coalescence · shared memory · bank conflicts · occupancy · roofline.

## Progression
- [ ] M0 - [ ] M1 - [ ] M2 - [ ] M3 - [ ] M4 - [ ] M5

## Ce que j'ai appris
_(à remplir)_
