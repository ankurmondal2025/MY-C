 
#include <stdio.h>

int main()
{

  int totalRuns = 0;
  int wickets = 0;

  int overs, balls = 0;
  int run, extra;

  int totalBalls = 0;

  double runRate;

  printf("\nCRICKET SCOREBOARD");

  printf("\nEnter Number of Overs: ");
  scanf("%d", &overs);

  if (overs <= 0)
  {

    printf("\nInvalid Overs!");
  }

  else
  {

    totalBalls = overs * 6;

    for (int i = 1; i <= totalBalls; i++)
    {

      if (wickets >= 10)
      {

        break;
      }

      printf("\nBall %d", i);

      printf("\nEnter Runs (0-6): ");
      scanf("%d", &run);

      if (run >= 0 && run <= 6)
      {

        totalRuns = totalRuns + run;

        balls++;
      }

      else
      {

        printf("\nInvalid Run! Try Again.");

        i--;
        continue;
      }

      printf("Was it a Wicket? (1=Yes, 0=No): ");
      scanf("%d", &wickets);

      if (wickets == 1)
      {
      }

      printf("\nCurrent Score: %d/%d",
             totalRuns, wickets);
    }

    printf("\nFINAL SCOREBOARD");

    printf("\nTotal Runs: %d", totalRuns);

    printf("\nWickets: %d", wickets);

    printf("\nBalls Played: %d", balls);

    if (balls > 0)
    {

      runRate = (double)totalRuns * 6 / balls;

      printf("\nRun Rate: %.2lf", runRate);
    }
  }

  return 0;
}
