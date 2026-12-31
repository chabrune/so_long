# so_long

Le joueur parcourt une carte fermée pour ramasser les objets et rejoindre la sortie. Les cartes d’exemple se trouvent dans [MAPS/](MAPS/) et les images de terrain et de personnages dans [PNG/](PNG/).

| Symbole | Terrain |
| --- | --- |
| `1` / `0` | Mur / sol |
| `P` | Départ |
| `C` | Objet à ramasser |
| `E` | Sortie |

## Compiler et jouer

Installer GCC, GNU Make et GLFW. Placer [libft](https://github.com/chabrune/libft) et [printf](https://github.com/chabrune/printf) à côté du dépôt, sous ces deux noms. Le projet utilise également MLX42. Indiquer le dossier de ses en-têtes et le chemin de son archive avec les variables du Makefile.

Sur Linux x86-64, si [cub3d-Linux](https://github.com/chabrune/cub3d-Linux) se trouve à côté de ce dépôt, sa copie de MLX42 convient.

```sh
make MLX_DIR=../cub3d-Linux/MLX42 MLX_LIB=../cub3d-Linux/libmlx42.a
./so_long MAPS/maps.ber
```

Jouer depuis la racine pour que le programme retrouve ses images. Les touches W, A, S et D déplacent le personnage. Échap ferme la fenêtre.
