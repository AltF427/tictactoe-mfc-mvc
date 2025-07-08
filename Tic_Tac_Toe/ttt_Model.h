#pragma once
#include <string_view>
namespace Model
{
	class TicTacToeData 
	{
	public:
		int current_player = 1;
		int buttons[3][3]{}; // todo std::array
		int button_pressed = 0;
		void change_player();
		void play_move(int x, int y);
		bool check_win();
		bool check_draw();
		void reset_model();
		std::wstring_view  getCurrentPlayerFigure();
		std::wstring_view  getCurrentPlayerFigureForWinDraw();
	};
}
