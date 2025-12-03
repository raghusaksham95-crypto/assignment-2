

MODIFICATIONS

1.Added Player Lives: int lives = 3;
  (The player now has multiple chances. Each collision reduces lives by 1.
  Game ends only when lives reaches 0, instead of ending immediately on first collision.)

2. Added Scoring System: int score =0;
 (Now player earns points for every obstacle successfully avoided.
  this modification creates a sense of progression and makes the game competitive.)

3. Added Collision Sound: Beep(400, 300); 
    This gives immediate audio effect when the player collides with an obstacle.
	This makes collisions noticeable and more engaging.
	Beep(800, 200);
    This audio effect signals the end of the game because of high frequency of audio effect, 
	making the event more dramatic.

Other modifications-

(a)small pause of 2 seconds after collision = Sleep(2000);
   This gives the player 2 seconds to see the result of the collision before continuing.

(b)Faster Game Speed
    Sleep(80);  
    The obstacle will move faster, increasing the difficulty.
	This makes the game more challenging and engaging.
