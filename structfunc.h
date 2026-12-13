#include <stdio.h>
#define ARCTICLE_FIELD_Q 4
#define TOTAL_ARTICLE 10
struct article {
    char title[127];
    char author[127];
    int pablic_year;
    int page_q;
};

void set_article(struct article *publishing_house, int index);
struct article view_article(const struct article a);
