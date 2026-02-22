#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
/*ќбъ€вл€ем курсы валют в рубл€х*/
#define USD 76.75
#define EUR 90.28
#define CNY 11.09
#define TRY 1.76

int main() {
	char a; /* a b - символы денежные, D-доллар, E-евро, U-юань, L-лира, R-рубль */
	char b;
	float sum; /*денежна€ сумма, которую необходимо конвертировать*/
	float conv; /*результат конвертации*/
	
	
		printf("Vvedite valutu kotoruy neobhodimo convertirovat\n");
		scanf(" %c", &a);
		printf("\n");
		printf("Vvedite valutu v kotoruy neobhodimo convertirovat\n");
		scanf(" %c", &b);
		printf("Vvedite summu\n");
		scanf(" %f", &sum);
	
		if (a == 'D' || a == 'E' || a == 'U' || a == 'L' || a == 'R') {

			if (a == 'D' && b == 'R') {
				conv = sum * USD;
				printf("%.3f RUB", conv);
			}
			else if (a == 'R' && b == 'D') {
				conv = sum / USD;
				printf("%.3f USD", conv);

			}
			if (a == 'E' && b == 'R') {
				conv = sum * EUR;
				printf("%.3f RUB", conv);
			}
			else if (a == 'R' && b == 'E') {
				conv = sum / EUR;
				printf("%.3f EUR", conv);

			}
			if (a == 'U' && b == 'R') {
				conv = sum * CNY;
				printf("%.3f RUB", conv);
			}
			else if (a == 'R' && b == 'U') {
				conv = sum / CNY;
				printf("%.3f UAN", conv);

			}
			if (a == 'L' && b == 'R') {
				conv = sum * TRY;
				printf("%.3f RUB", conv);
			}
			else if (a == 'R' && b == 'L') {
				conv = sum / TRY;
				printf("%.3f LIR", conv);

			}
		}
		else printf("Nepravilniy vvod");
	
		return 0;
}