# gpt.c — GPT-2 (124M) en C pur

## Description
Inférence puis entraînement de GPT-2 en C, avec poids officiels, validé contre PyTorch. Inspiration : karpathy/llm.c, mais écrit par moi.

## Objectifs techniques
- Logits identiques à PyTorch (tolérance documentée).
- tokens/s mesurés ; KV-cache ; quantification int8 avec perplexité comparée.

## Technologies
C · OpenMP · Python (préparation données, référence PyTorch)

## Jalons
| Jalon | Contenu | Statut |
|-------|---------|--------|
| M0 | Théorie : Transformer, attention, tokenisation | ⚪ |
| M1 | Chargement des poids + forward d'un bloc | ⚪ |
| M2 | Forward complet + génération de texte | ⚪ |
| M3 | Backward + AdamW, entraînement sur petit corpus | ⚪ |
| M4 | KV-cache + OpenMP | ⚪ |
| M5 | Quantification int8 + rapport | ⚪ |

## Concepts à comprendre
Attention · layernorm · GELU · BPE · cross-entropy · AdamW · KV-cache · quantification.

## Progression
- [ ] M0 - [ ] M1 - [ ] M2 - [ ] M3 - [ ] M4 - [ ] M5

## Ce que j'ai appris
_(à remplir)_
