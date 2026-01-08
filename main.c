#include <stdio.h>
#include <raylib.h>

int clicks = 0;
int cpe = 1;
int shop = 0;
int win = 0;

void drawScreen() {
	BeginDrawing();
	ClearBackground(BLACK);
	if(!win) {
		if(!shop) {
			DrawText("Clicker!",240 / 2 - MeasureText("Clicker!",20) / 2,20,20,WHITE);
			DrawText("Press Enter to Click!",240 / 2 - MeasureText("Press Enter to Click!",20) / 2,40,20,WHITE);
			char output[256];
			snprintf(output, 256, "Clicks: %i,\nCPE: %i", clicks, cpe);
			DrawText(output,40,80,20,GRAY);
		} else {
			DrawText("Shop.",10,10,20,WHITE);
			DrawText("Press the numerical key of your selection.\n\n1. CpE += 10,   Cost: 10 clicks.\n2. CpE += 100,   Cost: 100 clicks.\n3. CpE += 1,000,   Cost: 1,,000 clicks.\n4. CpE += 10,000,   Cost: 10,000 clicks.\n5. CpE += 100,000,   Cost: 100,000 clicks.\n6. Win!!   Cost: 3,200,000 clicks.", 10,30,10,GRAY);
			char output[256];
			snprintf(output, 256, "Clicks: %i,\nCPE: %i", clicks, cpe);
			DrawText(output,10,190,10,DARKGRAY);
		}
	} else {
		DrawText("You Won!! Good job!", 240 / 2 - MeasureText("You Won!! Good job!",20) / 2, 20,20,WHITE);
		DrawText("Press ESC to exit.", 240 / 2 - MeasureText("Press ESC to exit.",20) /2, 60,20,WHITE);
	}
	EndDrawing();
}

int main() {
	InitWindow(240,240,"Clicker!");
	SetTargetFPS(144);
	while(!WindowShouldClose()) {
		drawScreen();
		if(!win) {
			if(!shop) {
				if(IsKeyPressed(KEY_ENTER)) clicks += cpe;
			} else {
				if(IsKeyPressed(KEY_ONE) && clicks >= 10) { cpe += 10; clicks -= 10; }
				else if(IsKeyPressed(KEY_TWO) && clicks >= 100) { cpe += 100; clicks -= 100; }
				else if(IsKeyPressed(KEY_THREE) && clicks >= 1000) { cpe += 1000; clicks -= 1000; }
				else if(IsKeyPressed(KEY_FOUR) && clicks >= 10000) { cpe += 10000; clicks -= 10000; }
				else if(IsKeyPressed(KEY_FIVE) && clicks >= 100000) { cpe += 100000; clicks -= 100000; }
				else if(IsKeyPressed(KEY_SIX) && clicks >= 3200000) { win = 1; }
			}
			if(IsKeyPressed(KEY_S)) shop = !shop;
		}
	}
	return 0;
}
