#include "structfunc.h"

void set_article(struct article *publishing_house, int index) {
    for (int i = 0; i < ARCTICLE_FIELD_Q; ++i) {
        switch (i) {
            case 0:
                scanf("%s", &publishing_house[index].title);
                break;
            case 1:
                scanf("%s", &publishing_house[index].author);
                break;
            case 2:
                scanf("%d", &publishing_house[index].pablic_year);
                break;
            case 3:
                scanf("%d", &publishing_house[index].page_q);
                break;
        }
    }
}

struct article view_article(const struct article a) {
    return a;
}

