#pragma once
#include <nlohmann/json.hpp>
using json = nlohmann::json;
class CTicTacToeDlg;

namespace Model
{
	class TicTacToeData;
}

namespace Controller
{
	class TicTacToe
	{
	public:
		TicTacToe(const CTicTacToeDlg* const view, Model::TicTacToeData* const model);
		void OnBnClickedButton(int x, int y) const;
		void on_clicked_save_button()const;
		void on_clicke_load_button()const;
	private:
		const CTicTacToeDlg* const m_view{ nullptr };
		Model::TicTacToeData* const m_model{ nullptr };
	};
}