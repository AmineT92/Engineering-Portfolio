# tinytensor — autograd + bibliothèque de tenseurs en C

## Description
Moteur de différentiation automatique (façon micrograd) étendu aux tenseurs, cœur de calcul en C, bindings Python, entraînement d'un MLP puis d'un CNN sur MNIST.

## Objectifs techniques
- Gradient-check automatique sur chaque opération.
- Accuracy MNIST mesurée.
- Matmul cache-blocked + SIMD AVX2, GFLOPS mesurés.

## Technologies
C · Python · ctypes/pybind11 · NumPy (référence)

## Jalons
| Jalon | Contenu | Statut |
|-------|---------|--------|
| M0 | Théorie : dérivées, règle de chaîne, graphe de calcul | ⚪ |
| M1 | Autograd scalaire en Python | ⚪ |
| M2 | Tenseurs en C (shape, strides, broadcasting) | ⚪ |
| M3 | Backward des ops tensorielles + gradient-check | ⚪ |
| M4 | MLP puis CNN sur MNIST | ⚪ |
| M5 | Optimisation matmul (blocking, SIMD) + benchmark | ⚪ |

## Concepts à comprendre
Règle de chaîne · tri topologique · strides · broadcasting · softmax stable · cache CPU · SIMD.

## Progression
- [ ] M0 - [ ] M1 - [ ] M2 - [ ] M3 - [ ] M4 - [ ] M5

## Ce que j'ai appris
_(à remplir)_
