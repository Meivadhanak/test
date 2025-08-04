#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "fileio.h"
#include "view.h"
#include "preprocess.h"
#include "stats.h"
#include "investigate.h"
#include "data_preparation.h"

/* -------------------------------------------------------------- */
/*                          Utilities                             */
/* -------------------------------------------------------------- */
static void intro(void)
{
    printf("#################################################################\n");
    printf("####           CSV Profiler and Preprocessing Tool           ####\n");
    printf("#################################################################\n\n");
    printf("Welcome to the CSV Profiler and Preprocessing Tool!\n");
    printf("  Analyse, clean, and transform CSV data from an interactive\n");
    printf("  text‑based menu.\n\n");
}

/* -------------------------------------------------------------- */
int main(void)
{
    Table table = {0};

    /* ------------------- load CSV ------------------- */
    intro();
    char filename[256];
    printf("Enter CSV filename: ");
    if (!fgets(filename, sizeof(filename), stdin)) {
        fputs("Error reading filename.\n", stderr);
        return EXIT_FAILURE;
    }
    filename[strcspn(filename, "\n")] = '\0';

    if (!load_csv(&table, filename)) {
        fprintf(stderr, "Failed to load '%s'.\n", filename);
        return EXIT_FAILURE;
    }

    /* -------------------- menus -------------------- */
    char choice[16];
    while (1) {
        printf("\nMain Menu\n"
               " 1. View data\n"
               " 2. View stats\n"
               " 3. Investigate\n"
               " 4. Clean data (preprocess)\n"
               " 5. Prepare data (bucket, outlier, scale)\n"
               " 6. Export & quit\n"
               "Choice: ");
        if (!fgets(choice, sizeof(choice), stdin)) break;
        choice[strcspn(choice, "\n")] = '\0';

        /* ------------- 1. View data ------------------ */
        if (strcmp(choice, "1") == 0) {
            int sub;
            while (1) {
                printf("\n[View] 1‑Head 2‑Tail 3‑Row range 4‑Back : ");
                if (scanf("%d", &sub) != 1) { while (getchar()!='\n'); continue; }
                while (getchar()!='\n');
                if (sub == 4) break;
                if (sub == 1 || sub == 2) {
                    int n;
                    printf("Rows: "); if (scanf("%d",&n)!=1||n<=0){while(getchar()!='\n');continue;}
                    while (getchar()!='\n');
                    (sub==1?print_head:print_tail)(&table, n);
                } else if (sub == 3) {
                    int start,end;
                    printf("start end: ");
                    if (scanf("%d %d",&start,&end)!=2||start<=0||end<=0||start>end){while(getchar()!='\n');continue;}
                    while (getchar()!='\n');
                    print_row_range(&table,start,end);
                }
            }
        }

        /* ------------- 2. Stats ---------------------- */
        else if (strcmp(choice, "2") == 0) {
            printf("\n[a] info  [b] stat  [x] back : ");
            if (!fgets(choice,sizeof(choice),stdin)) continue;
            choice[strcspn(choice,"\n")]='\0';
            if (strcmp(choice,"a")==0) print_info(&table);
            else if (strcmp(choice,"b")==0) print_stats(&table);
        }

/* ------------- 3. Investigate --------------- */
        else if (strcmp(choice, "3") == 0) {
            while (1) {
                printf("\nInvestigate: a‑columns b‑count_isna c‑na_count d‑find_outlier x‑back : ");
                if (!fgets(choice,sizeof(choice),stdin)) break;
                choice[strcspn(choice,"\n")]='\0';
                if (strcmp(choice,"x")==0) break;
                if (strcmp(choice,"a")==0) 
                print_column(&table);
                else if (strcmp(choice,"b")==0){
                    int col; printf("column index: ");
                     if (scanf("%d",&col)==1)
                     { while(getchar()!='\n');
                         count_isna(&table,col);
                        }
                         else {while(getchar()!='\n');}
                }
                else if (strcmp(choice,"c")==0)
                 na_count(&table);
                else if (strcmp(choice,"d")==0) find_outlier(&table);
            }
        }

        /* ------------- 4. Clean (preprocess) -------- */
        else if (strcmp(choice, "4") == 0) {
            while (1) {
                printf("\nClean: a‑isna b‑find_na c‑fill_na d‑drop_na e‑convert_to_num x‑back : ");
                if (!fgets(choice,sizeof(choice),stdin)) break;
                choice[strcspn(choice,"\n")]='\0';
                if (strcmp(choice,"x")==0) break;
                int col; char val[256];
                if (strcmp(choice,"a")==0) isna(&table);
                else if (strcmp(choice,"b")==0){ printf("col: "); if(scanf("%d",&col)==1){while(getchar()!='\n'); find_na(&table,col);} else while(getchar()!='\n'); }
                else if (strcmp(choice,"c")==0){
                    printf("col: "); if(scanf("%d",&col)!=1){while(getchar()!='\n');continue;}
                    while(getchar()!='\n');
                    printf("value (0/mean/median): "); if(!fgets(val,sizeof(val),stdin)) continue;
                    val[strcspn(val,"\n")]='\0'; fill_na(&table,col,val);
                }
                else if (strcmp(choice,"d")==0){ printf("col: "); if(scanf("%d",&col)==1){while(getchar()!='\n'); drop_na(&table,col);} else while(getchar()!='\n'); }
                else if (strcmp(choice,"e")==0){ printf("col: "); if(scanf("%d",&col)==1){while(getchar()!='\n'); convert_to_num(&table,col);} else while(getchar()!='\n'); }
            }
        }

        /* ------------- 5. Prepare data -------------- */
        else if (strcmp(choice, "5") == 0) {
            while (1) {
                printf("\nPrepare: a‑bucket b‑outlier c‑scale x‑back : ");
                if (!fgets(choice,sizeof(choice),stdin)) break;
                choice[strcspn(choice,"\n")]='\0';
                if (strcmp(choice,"x")==0) break;

                if (strcmp(choice, "a") == 0) {
                    int col,k; printf("col buckets: "); if(scanf("%d %d",&col,&k)==2 && k>0){ while(getchar()!='\n'); bucket_col(&table,col,k);} else while(getchar()!='\n');
                } else if (strcmp(choice, "b") == 0) {
                    outlier_detection(&table);
                } else if (strcmp(choice, "c") == 0) {
                    int col; double lo,hi;
                    printf("col lo hi: "); if(scanf("%d %lf %lf",&col,&lo,&hi)==3){ while(getchar()!='\n'); scale_to_range(&table,col,lo,hi);} else while(getchar()!='\n');
                }
            }
        }

        /* ------------- 6. Export & quit ------------- */
        else if (strcmp(choice, "6") == 0) {
            if (save_csv(&table, "output_data.csv")) puts("Saved to output_data.csv");
            free_table(&table);
            break;
        }
    }
    return 0;
}