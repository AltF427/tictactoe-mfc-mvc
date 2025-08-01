// ttt_menue.cpp: Implementierungsdatei


#include "pch.h"
#include "framework.h"
#include "Tic_Tac_Toe.h"
#include "Tic_Tac_ToeDlg.h"
#include "ttt_Controller.h"
#include "ttt_Model.h"
#include "ttt_menue.h"

// ttt_menue-Dialog

IMPLEMENT_DYNAMIC(ttt_menue, CDialogEx)

ttt_menue::ttt_menue(CWnd* pParent /*=nullptr*/)
	: CDialogEx(IDD_MENUE, pParent)
{

}

ttt_menue::~ttt_menue()
{
}

void ttt_menue::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
}


BEGIN_MESSAGE_MAP(ttt_menue, CDialogEx)
	ON_BN_CLICKED(IDC_LOAD, &ttt_menue::OnBnClickedLoad)
    ON_BN_CLICKED(IDC_NEW_GAME, &ttt_menue::OnBnClickedNewGame)
END_MESSAGE_MAP()


// ttt_menue-Meldungshandler

void ttt_menue::OnBnClickedLoad()
{
    m_controller->on_clicke_load_button();

}

void ttt_menue::OnBnClickedNewGame()
{
    CTicTacToeDlg view;
    Model::TicTacToeData model{};
    Controller::TicTacToe controller(&view, &model);
    view.setController(&controller);

    view.DoModal();
}//dsda
