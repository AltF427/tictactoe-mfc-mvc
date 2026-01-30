
// Tic_Tac_ToeDlg.h: Headerdatei
//

#pragma once

#include <string>
#include "ttt_Controller.h"
// CTicTacToeDlg-Dialogfeld
class CTicTacToeDlg : public CDialogEx
{
	// Konstruktion
public:
	CTicTacToeDlg(CWnd* pParent = nullptr);	// Standardkonstruktor

	// Dialogfelddaten
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_TIC_TAC_TOE_DIALOG };
#endif

protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV-Unterstützung


	// Implementierung
protected:
	HICON m_hIcon;

	// Generierte Funktionen für die Meldungstabellen
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	DECLARE_MESSAGE_MAP()
public:
	void SetCharForField(size_t x, size_t y, std::string text) const;
	void ShowWin(std::string current_player)const;
	void ShowDraw()const;
	void ResetView()const;
	bool ShowNameInputDlg(std::string& name1, std::string& name2) const;
	afx_msg void OnClickedButtonField1();
	afx_msg void OnClickedButtonField2();
	afx_msg void OnClickedButtonField3();
	afx_msg void OnClickedButtonField4();
	afx_msg void OnClickedButtonField5();
	afx_msg void OnClickedButtonField6();
	afx_msg void OnClickedButtonField7();
	afx_msg void OnClickedButtonField8();
	afx_msg void OnClickedButtonField9();
	void SetController(const Controller::TicTacToe* controller);
	afx_msg void OnSaveButton();

	void UpdateScore(const Model::TicTacToeData &model) const;

private:
	CButton* v_Button[3][3] = { nullptr };
	const Controller::TicTacToe* m_controller{ nullptr };


	
public:
	
};
