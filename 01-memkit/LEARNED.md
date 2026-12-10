# Ce que j'ai appris — memkit

## M0 — Mémoire d'un processus
_(à remplir avec tes propres mots après la leçon)_
Au lancement, L'OS ouvre un espace virtuel 
ensuite chargement d,exec il rentre dans le 
.bss = les variables globales non initialise  
.text = les fonctions   et   
.data = les variables

2 partie distincte STACK et HEAP 

STACK : Zone fini de 8 MO tout en haut de la memoire virtuelle,
grand vide de 40 To virtuelle 
Heap : zone en expension vers le haut juste au dessus de .bss
EXEMPLE :


int g = 1; -> alloue dans .data car variable global et initialise 
int main(){
    int *h = malloc(16); -> 16 octet alloue dans le stack -> malloc = les 16 octets sont dans heap mais h est dans la stack 
    int l = 3; -> l dans la stack
    printf("main =%p h =%p g =%p l = %p \n", (void*)main, (void*)h, (void*)&g, (void*)&l); -> affiche les differentes addresse des variables, on peut apercevoir que le plus petit est le main car il est le plus bas dans la RAM virtuelle, l'ordre est "main < g < h < l"
    free(h); -> liberation des 16 octetes alloue dans le heap pour h 
    return 0; -> libere l et h
}

## M1 — Bump allocator

Conception d'un malloc "artisanal" : on réserve un tableau de 1 Mo, et on le découpe en blocs dont la taille est arrondie au multiple de 16 octets supérieur (pour l'alignement), qu'on donne à qui le demande. Un curseur(offset) avance à chaque allocation. On ne peut pas libérer un bloc seul : seulement tout d'un coup avec mk_reset(). Neanmoins le free est impossible car les octets ou sont stocke les variables ne sont pas garder par la machine donc je n'ai aucune information.

## M2 — Free list

Amélioration du malloc de M1 : chaque bloc a maintenant une étiquette de 16 octets devant lui, qui contient sa taille (size) et s'il est libre ou pris (free). malloc renvoie l'adresse juste après l'étiquette (h + 1), et free recule de 16 octets ((header_t *)p - 1) pour retrouver l'étiquette et marquer le bloc comme libre. Avant de créer un nouveau bloc à la fin, malloc parcourt les blocs existants (bloc suivant = (char *)h + 16 + h->size) et réutilise le premier libre assez grand : c'est le first-fit. Si ce bloc est beaucoup plus grand que la demande, on le coupe en deux (split) pour ne pas gaspiller le reste, qui devient un nouveau bloc libre. Dans free, si le bloc voisin de droite est libre, on les fusionne en un seul (coalesce) pour éviter que la mémoire finisse en petits morceaux inutilisables.

Limites : la fusion ne regarde qu'à droite, donc l'ordre des free compte (mon test de fusion l'a montré). Chaque bloc coûte 16 octets d'étiquette en plus, et le first-fit doit parcourir tous les blocs, ce qui devient lent quand il y en a beaucoup. Erreurs faites : oublier le ~ dans l'arrondi (ça compilait mais c'était faux), oublier l'étiquette dans la vérification de place, et ne pas déclarer mk_free dans le .h.