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

