#include "structfunc.h"
int main(void) {
    struct article publishing_house[TOTAL_ARTICLE];
    for (int i = 0; i< TOTAL_ARTICLE; ++i) {
        set_article(publishing_house, i);
        struct article a = view_article(publishing_house[i]);
        printf(
            "Title: %s\n"
            "Author: %s\n"
            "Pablic year: %d\n"
            "Pages: %d\n\n",
            a.title,
            a.author,
            a.pablic_year,
            a.page_q
        );
    }
    return 0;
}