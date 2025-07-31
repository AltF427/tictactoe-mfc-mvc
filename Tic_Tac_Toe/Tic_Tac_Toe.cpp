
// Tic_Tac_Toe.cpp: Definiert das Klassenverhalten für die Anwendung.
//

#include "pch.h"
#include "framework.h"
#include "Tic_Tac_Toe.h"
#include "Tic_Tac_ToeDlg.h"
#include "ttt_Controller.h"
#include "ttt_Model.h"
#include "ttt_menue.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif


// CTicTacToeApp

BEGIN_MESSAGE_MAP(CTicTacToeApp, CWinApp)
	ON_COMMAND(ID_HELP, &CWinApp::OnHelp)
END_MESSAGE_MAP()


// CTicTacToeApp-Erstellung

CTicTacToeApp::CTicTacToeApp()
{
	// TODO: Hier Code zur Konstruktion einfügen
	// Alle wichtigen Initialisierungen in InitInstance positionieren
}


// Das einzige CTicTacToeApp-Objekt

CTicTacToeApp theApp;


BOOL CTicTacToeApp::InitInstance()
{
    CWinApp::InitInstance();
    CShellManager *pShellManager = new CShellManager;
    CMFCVisualManager::SetDefaultManager(RUNTIME_CLASS(CMFCVisualManagerWindows));

    SetRegistryKey(_T("Vom lokalen Anwendungs-Assistenten generierte Anwendungen"));

    ttt_menue view2;  // Menü-Dialog instanziieren
    m_pMainWnd = &view2;

    INT_PTR nResponse = view2.DoModal(); // Menü-Dialog anzeigen

    // Überprüfen Sie die Rückgabe des Menü-Dialogs
    if (nResponse == IDOK)
    {
      /*  CTicTacToeDlg view;
        Model::TicTacToeData model{};
        Controller::TicTacToe controller(&view, &model);
        view.setController(&controller);

        view.DoModal();*/
    }
    else if (nResponse == IDCANCEL)
    {
        // Abbrechen-Logik hier, falls notwendig
    }
    else if (nResponse == -1)
    {
        TRACE(traceAppMsg, 0, "Warnung: Fehler bei der Dialogfelderstellung, unerwartetes Beenden der Anwendung.\n");
    }

    // Den oben erstellten Shell-Manager löschen.
    if (pShellManager != nullptr)
    {
        delete pShellManager;
    }

#if !defined(_AFXDLL) && !defined(_AFX_NO_MFC_CONTROLS_IN_DIALOGS)
    ControlBarCleanUp();
#endif

    return FALSE; // Anwendung verlassen
}