#pragma once
#include <string_view>
#include <nlohmann/json.hpp>
using json = nlohmann::json;
namespace Model
{
	class TicTacToeData 
	{
		int ButtonCounter = 0;
		int CurrentPlayer = 1;
	public:
		std::string PlayerName1;
		std::string PlayerName2;
		json game_data;
		int Player1PointCounter = 0;
		int Player2PointCounter = 0;
		std::array<std::array<size_t, 3>, 3> m_Button; 
		void ChangePlayer();
		void PlayMove(size_t x, size_t y);
		bool CheckWin();
		bool CheckDraw();
		void ResetModel();
		std::string  GetCurrentPlayerFigure();
		std::string GetCurrentPlayerFigureForWinDraw();
		void SaveGame();
		void GetSaveFile();
	};
}