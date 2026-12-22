#include <stdio.h>
#include <conio.h>
#include <windows.h>


#define QUANT_OPTIONS 3

typedef struct {
    int id;
    const char *answer;
    bool isCorrect;
} Option;

typedef struct {
    int id;
    const char *question;
    Option options[3];
} Question;

Question _1 = {1,"Qual é a capital de Portugal?",{
{1, "Funchal",false},
{2, "Lisboa",true},
{3, "Coimbra",false}}
};

Question _2 = {1,"Qual o nome do primeiro Rei de Portugal?",{
{1, "Dom Afonso Henriques",true},
{2, "Dom Jõao I",false},
{3, "Dom Luís III",false}}
};

Question _3 = {1,"Qual o nome do rio que desagua no Porto?",{
{1, "Rio Mondego",false},
{2, "Rio Tejo",false},
{3, "Rio Douro",true}}
};

Question _4 = {1,"Quem descobriu o caminho maritimo para a India?",{
{1, "Vasco da Gama",true},
{2, "Diogo Cao",true},
{3, "Capitão Fausto",false}}
};

Question _5 = {1,"Qual o nome do Presidente da Republica em 2026?",{
{1, "António José Seguro",true},
{2, "Cavaco Silva",true},
{3, "Mrcelo Rebelo de Sousa",false}}
};

int question(int selector, Question question, int quantOptions, int points, int lives){
while(1){
    system("cls");
    printf("%d pontos | %d vidas restantes\n", points, lives);
    printf("%s\n", question.question);
    for (int i = 0; i < quantOptions; i++)
    {
      printf("%s %s\n", selector == i ? ">":" ", question.options[i].answer);
    }
    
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
        if(question.options[selector].isCorrect){
            printf("----------------------------------------------\n");
            printf("Acertaste!! Prime qualquer tecla para continuar\n");
            printf("----------------------------------------------\n");
            _getch();
            return true;
        }else{
            if(lives == 1){
                printf("----------------------------------------------\n");
                printf("Oh não! Acabaram as vidas, mais sorte para a próxima\n");
                printf("----------------------------------------------\n");
                _getch();
                exit(0);
            }else{
                printf("----------------------------------------------\n");
                printf("Erraste!! Prime qualquer tecla para continuar\n");
                printf("----------------------------------------------\n");
                _getch();
            }
            return false;
        }
    }

}
}

int main() {
   SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

int pointCounter = 0;
int lives = 3;    
int selector = 0;
while(1){
    system("cls");
    printf("%s %s\n",selector == 0 ? ">":" ","Jogar");
    printf("%s %s\n",selector == 1 ? ">":" ","Instruçoes");
    printf("%s %s\n",selector == 2 ? ">":" ","Sair");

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
            system("cls");
            printf("\nResponda as perguntas e escolha das opcoes 1, 2 ou 3. Cada resposta certa vale 1 ponto erradas 0 pontos.\n");
            printf("Prime qualquer tecla para começares a jogar\n");
            c = _getch();
            break;
        }else if(selector == 2){
            return 0;
        }else{
            break;
        }
    }

}

bool question1 = question(selector,_1,QUANT_OPTIONS,pointCounter,lives);

if(question1){
    pointCounter++;
}else{
    lives--;
}

bool question2 = question(selector,_2,QUANT_OPTIONS,pointCounter,lives);

if(question2){
    pointCounter++;
}else{
    lives--;
}

bool question3 = question(selector,_3,QUANT_OPTIONS,pointCounter,lives);

if(question3){
    pointCounter++;
}else{
    lives--;
}

bool question4 = question(selector,_4,QUANT_OPTIONS,pointCounter,lives);

if(question4){
    pointCounter++;
}else{
    lives--;
}

bool question5 = question(selector,_5,QUANT_OPTIONS,pointCounter,lives);

if(question5){
    pointCounter++;
}else{
    lives--;
}
system("cls");
printf("Muito bem!! Completaste o quizz!\n");
printf("Pontuação: %d\n",pointCounter);
_getch();
}

