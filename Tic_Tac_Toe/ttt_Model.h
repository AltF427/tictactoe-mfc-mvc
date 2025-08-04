#pragma once
#include <string_view>
#include <nlohmann/json.hpp>
using json = nlohmann::json;
namespace Model
{
	class TicTacToeData 
	{
	public:
		json game_data;
		int player_1_points = 0;
		int player_2_points = 0;
		int current_player = 1;
		std::array<std::array<int, 3>, 3> buttons; 
		int button_pressed = 0;
		void change_player();
		void play_move(int x, int y);
		bool check_win();
		bool check_draw();
		void reset_model();
		std::wstring_view  getCurrentPlayerFigure();
		std::wstring_view  getCurrentPlayerFigureForWinDraw();
		void save_game_data();
		void get_save_game_data();
	};
}


