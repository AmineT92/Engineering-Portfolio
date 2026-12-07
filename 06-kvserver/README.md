# kvserver — serveur clé-valeur concurrent compatible Redis

## Description
Serveur event-driven (epoll) parlant le protocole RESP, avec GET/SET/EXPIRE et persistance (journal + snapshots).

## Objectifs techniques
- Compatible `redis-cli`.
- Débit et latence p99 mesurés vs Redis.
- Test automatisé de reprise après crash.

## Technologies
C · Linux · epoll · redis-benchmark

## Jalons
| Jalon | Contenu | Statut |
|-------|---------|--------|
| M0 | Théorie : sockets, I/O bloquantes vs non bloquantes | ⚪ |
| M1 | Serveur TCP echo | ⚪ |
| M2 | Parser RESP + table de hachage | ⚪ |
| M3 | Event loop epoll | ⚪ |
| M4 | Expiration + persistance | ⚪ |
| M5 | Benchmarks + crash tests | ⚪ |

## Concepts à comprendre
TCP · sockets · epoll · hash tables · fsync · durabilité.

## Progression
- [ ] M0 - [ ] M1 - [ ] M2 - [ ] M3 - [ ] M4 - [ ] M5

## Ce que j'ai appris
_(à remplir)_
