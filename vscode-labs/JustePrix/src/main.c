#include <stdio.h>
#include <stdlib.h>
#include <String.h>
#include <time.h>

int gameMode;
int buffer;

int max;
int min = 0;

int price;
int userPrice;

int run = 1;
int i;

int askMode;
int ask;

void clearBuffer(){
  do{
      buffer = getchar();
    }while( buffer != '\n' );
}

void startGame( char difficulty[], int maxValue){

  printf("Selected mode : %s", difficulty);
  max = maxValue;
  price = rand() % (max + 1);

}

void selectGameMode() {

  printf("Game mode :\n 1 : 0 - 100\n 2 : 0 - 1000\n 3 : 0 - 10000\n --> ");
  askMode = scanf("%d", &gameMode);

  if( !askMode ){
    clearBuffer();

    printf("\n\n|------------------------------------|\n\n|        What are you doing ?        |\n\n|------------------------------------|\n\n");
    selectGameMode();

  }else{

    switch (gameMode){
      case 1:
        startGame("Esay Peasy", 100);
        break;

      case 2:
        startGame("Medium", 1000);
        break;

      case 3:
        startGame("Hard", 10000);
        break;

      default:
        printf("\n\n|------------------------------------|\n\n|  selected game mode out of index ! |\n\n|------------------------------------|\n\n");
        selectGameMode();
    }
  }

}

void main() {

  srand(time(NULL));

  selectGameMode();

  while( run ){
    i++;
    printf("\n\n--> ");
    ask = scanf("%d", &userPrice);

    if( !ask ){

      printf("Hummm ? try again...");

      clearBuffer();

    }else {

      if( userPrice == price ){
        run = !run;
      }else if ( userPrice > price ){
        printf("Less !");
      }else {
        printf("More !");
      }

    }

    
  }

  printf("You won : %d attempts !", i);
}
