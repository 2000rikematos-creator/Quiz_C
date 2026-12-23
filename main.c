#include <stdio.h>
#include <conio.h>
#include <windows.h>
#include <stdbool.h>


#define QUANT_OPTIONS 3

typedef struct {
    int id;
    const char *answer;
    bool isCorrect;
} Option;

typedef struct {
    int id;
    const char *question;
    Option options[QUANT_OPTIONS];
} Question;

Question _1 = {1,"Qual é a capital de Portugal?",{
{1, "Funchal",false},
{2, "Lisboa",true},
{3, "Coimbra",false}}
};

Question _2 = {2,"Qual o nome do primeiro Rei de Portugal?",{
{1, "Dom Afonso Henriques",true},
{2, "Dom João I",false},
{3, "Dom Luís III",false}}
};

Question _3 = {3,"Qual o nome do rio que desagua no Porto?",{
{1, "Rio Mondego",false},
{2, "Rio Tejo",false},
{3, "Rio Douro",true}}
};

Question _4 = {4,"Quem descobriu o caminho marítimo para a Índia?",{
{1, "Vasco da Gama",true},
{2, "Diogo Cão",false},
{3, "Capitão Fausto",false}}
};

Question _5 = {5,"Qual o nome do Presidente da Republica em 2026?",{
{1, "António José Seguro",true},
{2, "Cavaco Silva",false},
{3, "Marcelo Rebelo de Sousa",false}}
};

void noMoreLives(){
    system("cls");
        printf("----------------------------------------------------------------------\n");
        printf("Oh não, acabaram as vidas! Prime qualquer tecla para voltar ao início.\n");
        printf("----------------------------------------------------------------------\n");
        _getch();

}

void question(Question question, int *points, int *lives){
    int selector = 0;
while(1){
    system("cls");
    printf("%d pontos | %d vidas restantes\n", *points, *lives);
    printf("-----------------------------------------------\n");
    printf("%s\n", question.question);
    printf("\n");
    for (int i = 0; i < QUANT_OPTIONS; i++)
    {
      printf("%d %s\n", question.options[i].id, question.options[i].answer);
    }
    
    int c = _getch();

   switch (c)
   {
   case 49:
    selector = 0;
    break;
   case 50:
    selector = 1;
    break;
   case 51:
    selector = 2; 
    break;
    default:
    continue;
   }
   break;
}

if(question.options[selector].isCorrect){
    printf("-----------------------------------------------\n");
    printf("Acertaste!! Prime qualquer tecla para continuar.\n");
    printf("-----------------------------------------------\n");
    _getch();
    *points = *points + 1;
}else{
    for (int i = 0; i < QUANT_OPTIONS; i++)
    {
        if(question.options[i].isCorrect){
            printf("---------------------------------------------\n");
        printf("Erraste!! A resposta certa era %s! Prime qualquer tecla para continuar.\n",question.options[i].answer);
        printf("---------------------------------------------\n");
        }
    }
        _getch();
        *lives = *lives-1;
}

}

void showInstructions(){
 system("cls");
            printf("Responde ás perguntas e escolhe uma das opções <1, 2 ou 3>. Cada respostas certas valem 1 pontos e respostas erradas valem 0 pontos. Se ficares sem vidas perdes.\n");
            printf("Prime qualquer tecla para começares a jogar.\n");
            _getch();
}

int main() {
   SetConsoleOutputCP(CP_UTF8);
   SetConsoleCP(CP_UTF8);


while(1){
    while(1){
    int pointCounter = 0;
    int lives = 3;    
    int selector = 0;
 
while(1){
    system("cls");
    printf("---------------------------------------------\n");
    printf("%s %s %s\n",selector == 0 ? ">":" ","Jogar", selector == 0 ? "<":" ");
    printf("---------------------------------------------\n");
    printf("%s %s %s\n",selector == 1 ? ">":" ","Instruções",selector == 1 ? "<":" ");
    printf("---------------------------------------------\n");
    printf("%s %s %s\n",selector == 2 ? ">":" ","Sair",selector == 2 ? "<":" ");
    printf("---------------------------------------------\n");

     int c = _getch();
    if(c == 224){
        c = _getch();
        if(c == 80 && selector < 2){
            selector ++;
        };
        if(c == 72 && selector > 0){
            selector --;
        }
    }else{
        if(selector == 1){
           showInstructions();
            break;
        }else if(selector == 2){
            exit(0);
        }else{
            break;
        }
    }

}

question(_1,&pointCounter,&lives);
if(lives == 0){noMoreLives();break;}

question(_2,&pointCounter,&lives);
if(lives == 0){noMoreLives();break;}

question(_3,&pointCounter,&lives);
if(lives == 0){noMoreLives();break;}

question(_4,&pointCounter,&lives);
if(lives == 0){noMoreLives();break;}

question(_5,&pointCounter,&lives);
if(lives == 0){noMoreLives();break;}


system("cls");
printf("Muito bem!! Completaste o quiz!\n");
printf("Pontuação: %d\n",pointCounter);
printf("Prime qualquer tecla para voltar ao menu inicial.");
_getch();
}
}
}
