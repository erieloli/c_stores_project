#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct store {
	int kod;
	char name[50];
	int typos;
	int kath;
	double pol;
};

void printstore(struct store Allstores[], int i) {
	printf("\ncode of store %d:[%d]", i + 1, Allstores[i].kod);
	printf("\nname of store %d:[%s]", i + 1, Allstores[i].name);
	printf("\ntype of store %d:[%d]", i + 1, Allstores[i].typos);
	printf("\nseats of store %d:[%d]", i + 1, Allstores[i].kath);
	printf("\nsales of store %d:[%lf]\n", i + 1, Allstores[i].pol);
}

int seats(struct store Allstores[]) {
	int sum = 0, i;
	for (i = 0; i < 11; i++) {
		sum = sum + Allstores[i].kath;
	}
	return sum;
}

double ssales(struct store Allstores[], int type) {
	int i;
	double sum = 0.0;
	for (i = 0; i < 11; i++) {
		if (Allstores[i].typos == type) {
			sum = sum + Allstores[i].pol;
		}
	}
	return sum;
}

int main(void) {
	struct store Allstores[11];
	int i, theseis, type, code, ap = 2;
	double mo, sales;
	bool flag;

	for (i = 0; i < 11; i++) {
		printf("\n\n");
		printf("give code of store %d:", i + 1);
		scanf("%d", &Allstores[i].kod);

		printf("give name of store %d:", i + 1);
		scanf("%49s", Allstores[i].name);

		do {
			printf("give type of store %d:", i + 1);
			scanf("%d", &Allstores[i].typos);
		} while (Allstores[i].typos < 1 || Allstores[i].typos > 3);

		printf("give seats of store %d:", i + 1);
		scanf("%d", &Allstores[i].kath);

		printf("give sales of store %d:", i + 1);
		scanf("%lf", &Allstores[i].pol);

		printstore(Allstores, i);
	}

	theseis = seats(Allstores);
	printf("\n\nDiathesimes synolikes theseis:[%d]", theseis);

	mo = theseis / 11.0;
	printf("\nmesos oros diathesimwn kathismatwn:[%lf]", mo);

	do {
		printf("\nDwse typo katasthmatos:");
		scanf("%d", &type);
	} while (type < 1 || type > 3);

	sales = ssales(Allstores, type);
	printf("\nSynolikes pwlhseis katasthmatwn:[%lf]", sales);

	do {
		flag = false;
		printf("\nDwse kwdiko katasthmatos:");
		scanf("%d", &code);

		for (i = 0; i < 11; i++) {
			if (Allstores[i].kod == code) {
				flag = true;
				printstore(Allstores, i);
			}
		}

		if (!flag) {
			printf("\nTo katasthma de brethke\n");
		}

		do {
			printf("Theleis na epanalabeis th diadikasia;");
			scanf("%d", &ap);
		} while (ap != 0 && ap != 1);

	} while (ap == 1);

	return 0;
}
