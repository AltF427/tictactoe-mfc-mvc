#pragma once
#include "afxdialogex.h"


// ttt_menue-Dialog

class TTT_Menue : public CDialogEx
{
	DECLARE_DYNAMIC(TTT_Menue)

public:
	TTT_Menue(CWnd* pParent = nullptr);   // Standardkonstruktor
	virtual ~TTT_Menue();

// Dialogfelddaten
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_MENUE };
#endif

protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV-Unterstützung

	DECLARE_MESSAGE_MAP()
public:
	afx_msg void OnClickedLoadButtom();
	afx_msg void OnClickedNewGameButton();
	void StartGame(bool loadOldGameState);

private:
	const Controller::TicTacToe* m_controller{ nullptr };
};
//sd