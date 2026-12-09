
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Minimum
double minimum(const double noten[], int n) {
    double min = noten[0];

    for (int i = 1; i < n; i++) {
        if (noten[i] < min) {
            min = noten[i];
        }
    }
    return min;
}

// Maximum
double maximum(const double noten[], int n) {
    double max = noten[0];

    for (int i = 1; i < n; i++) {
        if (noten[i] > max) {
            max = noten[i];
        }
    }
    return max;
}

// Mittelwert
double mittelwert(const double noten[], int n) {
    double summe = 0.0;

    for (int i = 0; i < n; i++) {
        summe += noten[i];
    }
    return summe / n;
}

// Histogramm
void histogramm(const double noten[], int n) {
    int klasse1 = 0;
    int klasse2 = 0;
    int klasse3 = 0;
    int klasse4 = 0;
    int klasse5 = 0;

    for (int i = 0; i < n; i++) {

        if (noten[i] >= 1.0 && noten[i] < 1.5) {
            klasse1++;
        }
        else if (noten[i] >= 1.5 && noten[i] < 2.5) {
            klasse2++;
        }
        else if (noten[i] >= 2.5 && noten[i] < 3.5) {
            klasse3++;
        }
        else if (noten[i] >= 3.5 && noten[i] < 4.5) {
            klasse4++;
        }
        else if (noten[i] >= 4.5 && noten[i] <= 5.0) {
            klasse5++;
        }
    }

    printf("\n===== HISTOGRAMM =====\n");

    printf("1.0 - 1.5 | ");
    for (int j = 0; j < klasse1; j++) {
        printf("*");
    }
    printf("\n");

    printf("1.5 - 2.5 | ");
    for (int j = 0; j < klasse2; j++) {
        printf("*");
    }
    printf("\n");

    printf("2.5 - 3.5 | ");
    for (int j = 0; j < klasse3; j++) {
        printf("*");
    }
    printf("\n");

    printf("3.5 - 4.5 | ");
    for (int j = 0; j < klasse4; j++) {
        printf("*");
    }
    printf("\n");

    printf("4.5 - 5.0 | ");
    for (int j = 0; j < klasse5; j++) {
        printf("*");
    }
    printf("\n");
}


void bubble_sort(double a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                double temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

int binaere_suche(const double a[], int n, double gesucht)
{
    int links = 0;
    int rechts = n - 1;

    while (links <= rechts)
    {
        int mitte = (links + rechts) / 2;

        if (a[mitte] == gesucht)
            return mitte;

        if (a[mitte] < gesucht)
            links = mitte + 1;
        else
            rechts = mitte - 1;
    }

    return -1;
}

int main(void) {
    int n;
    double noten[100];
    int auswahl = -1;
    char eingabe[100];

    printf("Wie viele Noten moechten Sie eingeben? ");
    fgets(eingabe, sizeof(eingabe), stdin);
    n = atoi(eingabe);

    if (n < 1 || n > 100) {
        printf("Ungueltige Anzahl!\n");
        return 1;
    }

    // Noten eingeben
    for (int i = 0; i < n; i++) {
        printf("Bitte geben Sie Note %d ein: ", i + 1);
        fgets(eingabe, sizeof(eingabe), stdin);
        noten[i] = atof(eingabe);

        while (noten[i] < 1.0 || noten[i] > 5.0) {
            printf("Ungueltige Note! Bitte erneut eingeben: ");
            fgets(eingabe, sizeof(eingabe), stdin);
            noten[i] = atof(eingabe);
        }
    }

    // Menue
    while (auswahl != 0) {
        printf("\n===== NOTENSTATISTIK =====\n");
        printf("1 - Minimum anzeigen\n");
        printf("2 - Maximum anzeigen\n");
        printf("3 - Mittelwert anzeigen\n");
        printf("4 - Histogramm anzeigen\n");
        printf("5 - Note suchen\n");
        printf("0 - Beenden\n");
        printf("Bitte waehlen Sie: ");

        fgets(eingabe, sizeof(eingabe), stdin);
        auswahl = atoi(eingabe);

        switch (auswahl) {
            case 1:
                printf("Minimum: %.2f\n", minimum(noten, n));
                break;

            case 2:
                printf("Maximum: %.2f\n", maximum(noten, n));
                break;

            case 3:
                printf("Mittelwert: %.2f\n", mittelwert(noten, n));
                break;

            case 4:
                histogramm(noten, n);
                break;

            case 5:
            {
                double gesucht;

                printf("Welche Note suchen Sie? ");
                char eingabe[100];
                fgets(eingabe, sizeof(eingabe), stdin);
                gesucht = atof(eingabe);

                bubble_sort(noten, n);

                int position = binaere_suche(noten, n, gesucht);

                if (position == -1)
                    printf("Note nicht gefunden!\n");
                else
                    printf("Note gefunden an Position %d\n", position);

                break;
            }

            case 0:
                printf("Programm beendet.\n");
                break;

            default:
                printf("Ungueltige Auswahl!\n");
                break;
        }
    }

    return 0;
}







// Created by zahra on 12/8/2026.
//
