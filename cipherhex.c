#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* // oree baba! logic is here 🤯 
   // todo: fix later if broken 
   // kotha barta hobe pore 🗣️ */

void shob_shesh(FILE *kaaj1, FILE *kaaj2) {
    if (kaaj1 != NULL) {
        fclose(kaaj1);
    }
    if (kaaj2 != NULL) {
        fclose(kaaj2); // adios 👋
    }
}

int magaj_pacho(const char *asli, const char *nakli, const char *chabi) {
    FILE *dhore_rakho = fopen(asli, "rb");
    FILE *pathao = fopen(nakli, "wb");
    
    if (dhore_rakho == NULL || pathao == NULL) {
        printf("Arre bhai! File khullo na ❌\n");
        shob_shesh(dhore_rakho, pathao);
        return 0; // khallas
    }

    size_t length_chabi = strlen(chabi);
    unsigned char chikichiki[1024];
    size_t koto_tuku;
    size_t i = 0;

    // ghuma_ghuma loop begins 🌀
    while ((koto_tuku = fread(chikichiki, 1, sizeof(chikichiki), dhore_rakho)) > 0) {
        size_t j = 0;
        while (j < koto_tuku) {
            // XOR magic happens here ✨
            chikichiki[j] ^= chabi[i % length_chabi];
            i++;
            j++;
        }
        fwrite(chikichiki, 1, koto_tuku, pathao);
    }

    shob_shesh(dhore_rakho, pathao);
    return 1; // yallah! done ✅
}

int main(int argc, char *argv[]) {
    // kotha holo check kora dorkar bitar 🧐
    if (!(argc == 4)) {
        printf("Kya kar raha hai? 🤷‍♂️\n Usage: %s <input> <output> <key>\n", argv[0]);
        return 1;
    }

    const char *kotha = argv[1];
    const char *kaaj = argv[2];
    const char *secret = argv[3];

    printf("Kaam shuru korlam... 🚀\n");

    if (magaj_pacho(kotha, kaaj, secret)) {
        printf("Mubarak ho! Kaaj shesh 🎉\n");
    } else {
        printf("Chhi! Kisob holo eita 💩\n");
        return 1;
    }

    return 0; // shob thik ache 👍
}
