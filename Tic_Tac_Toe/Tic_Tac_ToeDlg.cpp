
// Tic_Tac_ToeDlg.cpp: Implementierungsdatei
//

#include "pch.h"
#include "framework.h"
#include "Tic_Tac_Toe.h"
#include "Tic_Tac_ToeDlg.h"
#include "afxdialogex.h"
#include "ttt_Controller.h"
#include "set_player_name.h"
#include "ttt_Model.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

// CAboutDlg-Dialogfeld für Anwendungsbefehl "Info"

class CAboutDlg : public CDialogEx
{
public:
	CAboutDlg();

	// Dialogfelddaten
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_ABOUTBOX };
#endif

protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV-Unterstützung

	// Implementierung
protected:
	DECLARE_MESSAGE_MAP()
};

CAboutDlg::CAboutDlg() : CDialogEx(IDD_ABOUTBOX)
{
}

void CAboutDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);

}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialogEx)
END_MESSAGE_MAP()


// CTicTacToeDlg-Dialogfeld



CTicTacToeDlg::CTicTacToeDlg(CWnd* pParent /*=nullptr*/)
	: CDialogEx(IDD_TIC_TAC_TOE_DIALOG, pParent)
{
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
	//soll das so???
	//for (int x = 0; x < 3; ++x) 
	//{
	//	for (int y = 0; y < 3; ++y) 
	//	{
	//		m_buttons[x][y] = nullptr;
	//	}
	//}
}

void CTicTacToeDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
}

BEGIN_MESSAGE_MAP(CTicTacToeDlg, CDialogEx)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_BUTTON1, &CTicTacToeDlg::OnClickedButtonField1)
	ON_BN_CLICKED(IDC_BUTTON2, &CTicTacToeDlg::OnClickedButtonField2)
	ON_BN_CLICKED(IDC_BUTTON3, &CTicTacToeDlg::OnClickedButtonField3)
	ON_BN_CLICKED(IDC_BUTTON4, &CTicTacToeDlg::OnClickedButtonField4)
	ON_BN_CLICKED(IDC_BUTTON5, &CTicTacToeDlg::OnClickedButtonField5)
	ON_BN_CLICKED(IDC_BUTTON6, &CTicTacToeDlg::OnClickedButtonField6)
	ON_BN_CLICKED(IDC_BUTTON7, &CTicTacToeDlg::OnClickedButtonField7)
	ON_BN_CLICKED(IDC_BUTTON8, &CTicTacToeDlg::OnClickedButtonField8)
	ON_BN_CLICKED(IDC_BUTTON9, &CTicTacToeDlg::OnClickedButtonField9)
	ON_BN_CLICKED(IDOK2, &CTicTacToeDlg::OnSaveButton)
END_MESSAGE_MAP()


// CTicTacToeDlg-Meldungshandler

BOOL CTicTacToeDlg::OnInitDialog()
{
	CDialogEx::OnInitDialog();
	// Hinzufügen des Menübefehls "Info..." zum Systemmenü.

	// IDM_ABOUTBOX muss sich im Bereich der Systembefehle befinden.
	ASSERT((IDM_ABOUTBOX & 0xFFF0) == IDM_ABOUTBOX);
	ASSERT(IDM_ABOUTBOX < 0xF000);

	CMenu* pSysMenu = GetSystemMenu(FALSE);
	if (pSysMenu != nullptr)
	{
		BOOL bNameValid;
		CString strAboutMenu;
		bNameValid = strAboutMenu.LoadString(IDS_ABOUTBOX);
		ASSERT(bNameValid);
		if (!strAboutMenu.IsEmpty())
		{
			pSysMenu->AppendMenu(MF_SEPARATOR);
			pSysMenu->AppendMenu(MF_STRING, IDM_ABOUTBOX, strAboutMenu);
		}
	}

	// Symbol für dieses Dialogfeld festlegen.  Wird automatisch erledigt
	//  wenn das Hauptfenster der Anwendung kein Dialogfeld ist
	SetIcon(m_hIcon, TRUE);			// Großes Symbol verwenden
	SetIcon(m_hIcon, FALSE);		// Kleines Symbol verwenden

	// TODO: Hier zusätzliche Initialisierung einfügen
	v_Button[0][0] = (CButton*)GetDlgItem(IDC_BUTTON1);
	v_Button[0][1] = (CButton*)GetDlgItem(IDC_BUTTON2);
	v_Button[0][2] = (CButton*)GetDlgItem(IDC_BUTTON3);
	v_Button[1][0] = (CButton*)GetDlgItem(IDC_BUTTON4);
	v_Button[1][1] = (CButton*)GetDlgItem(IDC_BUTTON5);
	v_Button[1][2] = (CButton*)GetDlgItem(IDC_BUTTON6);
	v_Button[2][0] = (CButton*)GetDlgItem(IDC_BUTTON7);
	v_Button[2][1] = (CButton*)GetDlgItem(IDC_BUTTON8);
	v_Button[2][2] = (CButton*)GetDlgItem(IDC_BUTTON9);
	m_controller->InitScore();
	return TRUE;  
}

void CTicTacToeDlg::OnSysCommand(UINT nID, LPARAM lParam)
{
	if ((nID & 0xFFF0) == IDM_ABOUTBOX)
	{
		CAboutDlg dlgAbout;
		dlgAbout.DoModal();
	}
	else
	{
		CDialogEx::OnSysCommand(nID, lParam);
	}
}

// Wenn Sie dem Dialogfeld eine Schaltfläche "Minimieren" hinzufügen, benötigen Sie
//  den nachstehenden Code, um das Symbol zu zeichnen.  Für MFC-Anwendungen, die das 
//  Dokument/Ansicht-Modell verwenden, wird dies automatisch ausgeführt.

void CTicTacToeDlg::OnPaint()
{
	if (IsIconic())
	{
		CPaintDC dc(this); // Gerätekontext zum Zeichnen

		SendMessage(WM_ICONERASEBKGND, reinterpret_cast<WPARAM>(dc.GetSafeHdc()), 0);

		// Symbol in Clientrechteck zentrieren
		int cxIcon = GetSystemMetrics(SM_CXICON);
		int cyIcon = GetSystemMetrics(SM_CYICON);
		CRect rect;
		GetClientRect(&rect);
		int x = (rect.Width() - cxIcon + 1) / 2;
		int y = (rect.Height() - cyIcon + 1) / 2;

		// Symbol zeichnen
		dc.DrawIcon(x, y, m_hIcon);
	}
	else
	{
		CDialogEx::OnPaint();
	}
}

// Die System ruft diese Funktion auf, um den Cursor abzufragen, der angezeigt wird, während der Benutzer
//  das minimierte Fenster mit der Maus zieht.
HCURSOR CTicTacToeDlg::OnQueryDragIcon()
{
	return static_cast<HCURSOR>(m_hIcon);
}

void CTicTacToeDlg::SetCharForField(size_t x, size_t y, std::string text) const
{
		v_Button[x][y]->SetWindowText(text.data());
}

void CTicTacToeDlg::ShowWin(std::string current_player)const
{
	std::string message = std::format("{} WIN!", current_player);
	AfxMessageBox(message.c_str());
}

void CTicTacToeDlg::ShowDraw()const { AfxMessageBox("DRAW!"); }

void CTicTacToeDlg::ResetView()const
{
	for (size_t i = 0; i < 3; i++) {
		for (size_t j = 0; j < 3; j++) {
			SetCharForField(i, j, "");
		}
	}
}

void CTicTacToeDlg::UpdateScore(const Model::TicTacToeData& model)const
{
	std::string displayText = std::format("{} {}:\r\n{} {}:",
		model.PlayerName1,  // Must be std::string or convertible
		model.Player1PointCounter,
		model.PlayerName2,
		model.Player2PointCounter);

	GetDlgItem(IDC_STATIC1)->SetWindowText(CString(displayText.c_str()));
}

void CTicTacToeDlg::OnClickedButtonField1() { m_controller->OnClickedField(0, 0); }
void CTicTacToeDlg::OnClickedButtonField2() { m_controller->OnClickedField(0, 1); }
void CTicTacToeDlg::OnClickedButtonField3() { m_controller->OnClickedField(0, 2); }
void CTicTacToeDlg::OnClickedButtonField4() { m_controller->OnClickedField(1, 0); }
void CTicTacToeDlg::OnClickedButtonField5() { m_controller->OnClickedField(1, 1); }
void CTicTacToeDlg::OnClickedButtonField6() { m_controller->OnClickedField(1, 2); }
void CTicTacToeDlg::OnClickedButtonField7() { m_controller->OnClickedField(2, 0); }
void CTicTacToeDlg::OnClickedButtonField8() { m_controller->OnClickedField(2, 1); }
void CTicTacToeDlg::OnClickedButtonField9() { m_controller->OnClickedField(2, 2); }

void CTicTacToeDlg::SetController(const Controller::TicTacToe* const controller)
{
	m_controller = controller;
}

bool CTicTacToeDlg::ShowNameInputDlg(std::string &name1, std::string &name2) const
{
	SetPlayerName dlg;
	if (dlg.DoModal() == IDOK)
	{
		dlg.GetPlayerNames(name1, name2);
		
		return true;
	}
	return false;
}

void CTicTacToeDlg::OnSaveButton()
{

	m_controller->OnClickedSaveButton();

	AfxMessageBox(" Spiel Gespeichert");
}