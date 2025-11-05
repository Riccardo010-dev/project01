#include <stdio.h>
int main() {
    float numero1, numero2, risultato;
	char operazione = 0;
	printf("inserire numero:");
	scanf_s("%f", &numero1);
	while (getchar() != '\n');
	printf("inserire operazione:");
	scanf_s("%c", &operazione, 1);
	while (getchar() != '\n');
	printf("inserire numero:");
	scanf_s("%f", &numero2);
	switch (operazione) {
	case '+':
		risultato = numero1 + numero2;
		break;
	case '-':
		risultato = numero1 - numero2;
		break;
	case '*':
		risultato = numero1 * numero2;
		break;
	case '/':
		risultato = numero1 / numero2;
		break;
	default:
		printf("il risultato non va");
		return 1;
	}
	printf("il risultato e': %.2f\n", risultato);
	return 0;
}