///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version Jun 30 2011)
// http://www.wxformbuilder.org/
//
// PLEASE DO "NOT" EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#include "gui.h"
#include "findit.h"
#include "android_dialog.h"

#include <wx/wrapsizer.h>

// On Android the grids get scroll bars that a finger can use
static wxWindow* GridParent( wxWindow* page )
{
#ifdef OWN_TITLE_ROW
    return new android_dialog::ScrolledGrid( page );
#else
    return page;
#endif
}

// What to put into the sizer for a grid made with GridParent()
static wxWindow* GridItem( wxGrid* grid )
{
#ifdef OWN_TITLE_ROW
    android_dialog::ScrolledGrid* item = static_cast<android_dialog::ScrolledGrid*>( grid->GetParent() );
    item->SetGrid( grid );
    return item;
#else
    return grid;
#endif
}

///////////////////////////////////////////////////////////////////////////

FindItDialog::FindItDialog( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxDialog( parent, id, title, pos, size, style )
{
    this->SetSizeHints( wxSize( -1,-1 ), wxDefaultSize );

    wxBoxSizer* mainSizer;
    mainSizer = new wxBoxSizer( wxVERTICAL );

    m_notebook1 = new wxNotebook( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );
    m_panel1 = new wxPanel( m_notebook1, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL );
    wxBoxSizer* bSizer2;
    bSizer2 = new wxBoxSizer( wxVERTICAL );
       
    wxSizer* bSizer7;    // continues on the next line in a narrow window
    bSizer7 = new wxWrapSizer( wxHORIZONTAL, wxREMOVE_LEADING_SPACES );

    m_buttonaddLineMaterial = new wxButton( m_panel1, wxID_ANY, _("Add Line"), wxDefaultPosition, wxDefaultSize, 0 );
    m_buttonaddLineMaterial->SetToolTip( _("Append a row\nDelete a row = Key <Del>") );

    bSizer7->Add( m_buttonaddLineMaterial, 0, wxALL, 5 );

    m_buttonDeleteLineMaterial = new wxButton( m_panel1, wxID_ANY, _("Delete Line"), wxDefaultPosition, wxDefaultSize, 0 );
    bSizer7->Add( m_buttonDeleteLineMaterial, 0, wxALL, 5 );

    m_staticText1 = new wxStaticText( m_panel1, wxID_ANY, _("Enter Searchstring:"), wxDefaultPosition, wxDefaultSize, 0 );
    m_staticText1->Wrap( -1 );
    wxBoxSizer* bSizer7Search = new wxBoxSizer( wxHORIZONTAL );
    bSizer7Search->Add( m_staticText1, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );

    m_textCtrl1 = new wxTextCtrl( m_panel1, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
    m_textCtrl1->SetToolTip( _("Separate more than one string with a blank") );
    m_textCtrl1->SetMinSize( wxSize( FindItFromDIP( this, 300 ),-1 ) );

    bSizer7Search->Add( m_textCtrl1, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );

    m_buttonBuyItMaterial = new wxButton( m_panel1, wxID_ANY, _("Buy it"), wxDefaultPosition, wxDefaultSize, 0 );
    m_buttonBuyItMaterial->SetToolTip( _("If the logbook-plugin is installed send a list\nwith checked items to 'Logbook/Maintenance/Buy Parts'") );

    bSizer7->Add( m_buttonBuyItMaterial, 0, wxALL, 5 );
    bSizer7->Add( bSizer7Search, 0, wxALIGN_CENTER_VERTICAL );

    bSizer2->Add( bSizer7, 0, wxEXPAND, 5 );

    m_gridMaterial = new wxGrid( GridParent( m_panel1 ), wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );

    // Grid
    m_gridMaterial->CreateGrid( 0, 14 );
    m_gridMaterial->EnableEditing( true );
    m_gridMaterial->EnableGridLines( true );
    m_gridMaterial->EnableDragGridSize( false );
    m_gridMaterial->SetMargins( 0, 0 );

    // Columns
    m_gridMaterial->EnableDragColMove( false );
    m_gridMaterial->EnableDragColSize( true );
    m_gridMaterial->SetColLabelSize( FindItFromDIP( this, 30 ) );
    m_gridMaterial->SetColLabelValue( 0, _("Buy") );
    m_gridMaterial->SetColLabelValue( 1, _("Priority") );
    m_gridMaterial->SetColLabelValue( 2, _("Quota") );
    m_gridMaterial->SetColLabelValue( 3, _("Actual") );
    m_gridMaterial->SetColLabelValue( 4, _("Balance") );
    m_gridMaterial->SetColLabelValue( 5, _("Unit") );
    m_gridMaterial->SetColLabelValue( 6, _("Text") );
    m_gridMaterial->SetColLabelValue( 7, _("Location") );
    m_gridMaterial->SetColLabelValue( 8, _("Location") );
    m_gridMaterial->SetColLabelValue( 9, _("Location") );
    m_gridMaterial->SetColLabelValue( 10, _("Location") );
    m_gridMaterial->SetColLabelValue( 11, _("Location") );
    m_gridMaterial->SetColLabelValue( 12, _("Location") );
	m_gridMaterial->SetColLabelValue( 13, _("Remarks") );
    m_gridMaterial->SetColLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );

    // Rows
    m_gridMaterial->AutoSizeRows();
    m_gridMaterial->EnableDragRowSize( true );
    m_gridMaterial->SetRowLabelSize( FindItFromDIP( this, 40 ) );
    m_gridMaterial->SetRowLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );

    // Label Appearance

    // Cell Defaults
    m_gridMaterial->SetDefaultCellAlignment( wxALIGN_LEFT, wxALIGN_CENTRE );
    bSizer2->Add( GridItem( m_gridMaterial ), 1, wxALL|wxEXPAND, 5 );

    m_panel1->SetSizer( bSizer2 );
    m_panel1->Layout();
    bSizer2->Fit( m_panel1 );
    m_notebook1->AddPage( m_panel1, _("Material"), false );
    m_panel2 = new wxPanel( m_notebook1, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL );
    wxBoxSizer* bSizer3;
    bSizer3 = new wxBoxSizer( wxVERTICAL );

    wxSizer* bSizer4;    // continues on the next line in a narrow window
    bSizer4 = new wxWrapSizer( wxHORIZONTAL, wxREMOVE_LEADING_SPACES );

    m_buttonaddLineFood = new wxButton( m_panel2, wxID_ANY, _("Add Line"), wxDefaultPosition, wxDefaultSize, 0 );
    m_buttonaddLineFood->SetToolTip( _("Append a row\nDelete a row = Key <Del>") );

    bSizer4->Add( m_buttonaddLineFood, 0, wxALL, 5 );

    m_buttonDeleteLineFood = new wxButton( m_panel2, wxID_ANY, _("Delete Line"), wxDefaultPosition, wxDefaultSize, 0 );
    bSizer4->Add( m_buttonDeleteLineFood, 0, wxALL, 5 );

    m_staticText2 = new wxStaticText( m_panel2, wxID_ANY, _("Enter Searchstring:"), wxDefaultPosition, wxDefaultSize, 0 );
    m_staticText2->Wrap( -1 );
    wxBoxSizer* bSizer4Search = new wxBoxSizer( wxHORIZONTAL );
    bSizer4Search->Add( m_staticText2, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );

    m_textCtrl11 = new wxTextCtrl( m_panel2, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
    m_textCtrl11->SetToolTip( _("Separate more than one string with a blank") );
    m_textCtrl11->SetMinSize( wxSize( FindItFromDIP( this, 300 ),-1 ) );

    bSizer4Search->Add( m_textCtrl11, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );

    m_buttonBuyItFood = new wxButton( m_panel2, wxID_ANY, _("Buy it"), wxDefaultPosition, wxDefaultSize, 0 );
    m_buttonBuyItFood->SetToolTip( _("If the logbook-plugin is installed send a list\nwith checked items to 'Logbook/Maintenance/Buy Parts'") );

    bSizer4->Add( m_buttonBuyItFood, 0, wxALL, 5 );
    bSizer4->Add( bSizer4Search, 0, wxALIGN_CENTER_VERTICAL );

    bSizer3->Add( bSizer4, 0, wxEXPAND, 5 );

    m_gridFood = new wxGrid( GridParent( m_panel2 ), wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );

    // Grid
    m_gridFood->CreateGrid( 0, 14 );
    m_gridFood->EnableEditing( true );
    m_gridFood->EnableGridLines( true );
    m_gridFood->EnableDragGridSize( false );
    m_gridFood->SetMargins( 0, 0 );

    // Columns
    m_gridFood->EnableDragColMove( false );
    m_gridFood->EnableDragColSize( true );
    m_gridFood->SetColLabelSize( FindItFromDIP( this, 30 ) );
    m_gridFood->SetColLabelValue( 0, _("Buy") );
    m_gridFood->SetColLabelValue( 1, _("Priority") );
    m_gridFood->SetColLabelValue( 2, _("Quota") );
    m_gridFood->SetColLabelValue( 3, _("Actual") );
    m_gridFood->SetColLabelValue( 4, _("Balance") );
    m_gridFood->SetColLabelValue( 5, _("Unit") );
    m_gridFood->SetColLabelValue( 6, _("Text") );
    m_gridFood->SetColLabelValue( 7, _("Location") );
    m_gridFood->SetColLabelValue( 8, _("Location") );
    m_gridFood->SetColLabelValue( 9, _("Location") );
    m_gridFood->SetColLabelValue( 10, _("Location") );
    m_gridFood->SetColLabelValue( 11, _("Location") );
    m_gridFood->SetColLabelValue( 12, _("Location") );
	m_gridFood->SetColLabelValue( 13, _("Remarks") );
    m_gridFood->SetColLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );

    // Rows
    m_gridFood->EnableDragRowSize( true );
    m_gridFood->SetRowLabelSize( FindItFromDIP( this, 40 ) );
    m_gridFood->SetRowLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );

    // Label Appearance

    // Cell Defaults
    m_gridFood->SetDefaultCellAlignment( wxALIGN_LEFT, wxALIGN_TOP );
    bSizer3->Add( GridItem( m_gridFood ), 1, wxALL|wxEXPAND, 5 );

    m_panel2->SetSizer( bSizer3 );
    m_panel2->Layout();
    bSizer3->Fit( m_panel2 );
    m_notebook1->AddPage( m_panel2, _("Provisions"), true );
    m_panel3 = new wxPanel( m_notebook1, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL );
    wxBoxSizer* bSizer5;
    bSizer5 = new wxBoxSizer( wxVERTICAL );

    wxBoxSizer* bSizer6;
    bSizer6 = new wxBoxSizer( wxHORIZONTAL );

    m_buttonaddLineLocations = new wxButton( m_panel3, wxID_ANY, _("Add Line"), wxDefaultPosition, wxDefaultSize, 0 );
    bSizer6->Add( m_buttonaddLineLocations, 0, wxALL, 5 );

    m_buttonDeleteLineLocations = new wxButton( m_panel3, wxID_ANY, _("Delete Line"), wxDefaultPosition, wxDefaultSize, 0 );
    bSizer6->Add( m_buttonDeleteLineLocations, 0, wxALL, 5 );

    bSizer5->Add( bSizer6, 0, wxEXPAND, 5 );

    m_gridLocations = new wxGrid( GridParent( m_panel3 ), wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );

    // Grid
    m_gridLocations->CreateGrid( 0, 6 );
    m_gridLocations->EnableEditing( true );
    m_gridLocations->EnableGridLines( true );
    m_gridLocations->EnableDragGridSize( false );
    m_gridLocations->SetMargins( 0, 0 );

    // Columns
    m_gridLocations->SetColSize( 0, FindItFromDIP( this, 104 ) );
    m_gridLocations->SetColSize( 1, FindItFromDIP( this, 104 ) );
    m_gridLocations->SetColSize( 2, FindItFromDIP( this, 104 ) );
    m_gridLocations->SetColSize( 3, FindItFromDIP( this, 104 ) );
    m_gridLocations->SetColSize( 4, FindItFromDIP( this, 104 ) );
    m_gridLocations->SetColSize( 5, FindItFromDIP( this, 104 ) );
    m_gridLocations->EnableDragColMove( false );
    m_gridLocations->EnableDragColSize( true );
    m_gridLocations->SetColLabelSize( FindItFromDIP( this, 30 ) );
    m_gridLocations->SetColLabelValue( 0, _("Location") );
    m_gridLocations->SetColLabelValue( 1, _("Location") );
    m_gridLocations->SetColLabelValue( 2, _("Location") );
    m_gridLocations->SetColLabelValue( 3, _("Location") );
    m_gridLocations->SetColLabelValue( 4, _("Location") );
    m_gridLocations->SetColLabelValue( 5, _("Location") );
    m_gridLocations->SetColLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );

    // Rows
    m_gridLocations->EnableDragRowSize( true );
    m_gridLocations->SetRowLabelSize( FindItFromDIP( this, 40 ) );
    m_gridLocations->SetRowLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );

    // Label Appearance

    // Cell Defaults
    m_gridLocations->SetDefaultCellAlignment( wxALIGN_LEFT, wxALIGN_TOP );
    bSizer5->Add( GridItem( m_gridLocations ), 1, wxALL|wxEXPAND, 5 );

    m_panel3->SetSizer( bSizer5 );
    m_panel3->Layout();
    bSizer5->Fit( m_panel3 );
    m_notebook1->AddPage( m_panel3, _("Locations"), false );
    m_panel4 = new wxPanel( m_notebook1, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL );
    wxBoxSizer* bSizer21;
    bSizer21 = new wxBoxSizer( wxVERTICAL );

    wxBoxSizer* bSizer71;
    bSizer71 = new wxBoxSizer( wxHORIZONTAL );

    m_buttonaddLineUnits = new wxButton( m_panel4, wxID_ANY, _("Add Line"), wxDefaultPosition, wxDefaultSize, 0 );
    bSizer71->Add( m_buttonaddLineUnits, 0, wxALL, 5 );

    m_buttonDeleteLineUnits = new wxButton( m_panel4, wxID_ANY, _("Delete Line"), wxDefaultPosition, wxDefaultSize, 0 );
    bSizer71->Add( m_buttonDeleteLineUnits, 0, wxALL, 5 );

    bSizer21->Add( bSizer71, 0, wxEXPAND, 5 );

    m_gridUnits = new wxGrid( GridParent( m_panel4 ), wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );

    // Grid
    m_gridUnits->CreateGrid( 0, 1 );
    m_gridUnits->EnableEditing( true );
    m_gridUnits->EnableGridLines( true );
    m_gridUnits->EnableDragGridSize( false );
    m_gridUnits->SetMargins( 0, 0 );

    // Columns
    m_gridUnits->SetColSize( 0, FindItFromDIP( this, 82 ) );
    m_gridUnits->EnableDragColMove( false );
    m_gridUnits->EnableDragColSize( true );
    m_gridUnits->SetColLabelSize( FindItFromDIP( this, 30 ) );
    m_gridUnits->SetColLabelValue( 0, _("Unit") );
    m_gridUnits->SetColLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );

    // Rows
    m_gridUnits->AutoSizeRows();
    m_gridUnits->EnableDragRowSize( true );
    m_gridUnits->SetRowLabelSize( 1 );
    m_gridUnits->SetRowLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );

    // Label Appearance

    // Cell Defaults
    m_gridUnits->SetDefaultCellAlignment( wxALIGN_LEFT, wxALIGN_CENTRE );
    bSizer21->Add( GridItem( m_gridUnits ), 1, wxALL|wxEXPAND, 5 );

    m_panel4->SetSizer( bSizer21 );
    m_panel4->Layout();
    bSizer21->Fit( m_panel4 );
    m_notebook1->AddPage( m_panel4, _("Units"), false );

    mainSizer->Add( m_notebook1, 1, wxEXPAND | wxALL, 5 );

    m_sdbSizer = new wxStdDialogButtonSizer();
    m_sdbSizerOK = new wxButton( this, wxID_OK );
    m_sdbSizer->AddButton( m_sdbSizerOK );
    m_sdbSizerCancel = new wxButton( this, wxID_CANCEL );
    m_sdbSizer->AddButton( m_sdbSizerCancel );
    m_sdbSizer->Realize();
    mainSizer->Add( m_sdbSizer, 0, wxALIGN_RIGHT|wxBOTTOM|wxRIGHT, 5 );

    this->SetSizer( mainSizer );
    this->Layout();

    this->Centre( wxBOTH );
#ifdef OWN_TITLE_ROW
    m_titleRow = android_dialog::SetUpDialog( this );
#endif

    // Connect Events
    this->Connect( wxEVT_CLOSE_WINDOW, wxCloseEventHandler( FindItDialog::OnCloseDialog ) );
    this->Connect( wxEVT_INIT_DIALOG, wxInitDialogEventHandler( FindItDialog::OnInit ) );
    m_buttonaddLineMaterial->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( FindItDialog::OnButtonClickMaterialAdd ), NULL, this );
    m_textCtrl1->Connect( wxEVT_COMMAND_TEXT_UPDATED, wxCommandEventHandler( FindItDialog::OnTextMaterial ), NULL, this );
    m_buttonBuyItMaterial->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( FindItDialog::OnButtonClickBuyMaterial ), NULL, this );
    m_gridMaterial->Connect( wxEVT_CHAR, wxKeyEventHandler( FindItDialog::OnCharMaterial ), NULL, this );
    m_gridMaterial->Connect( wxEVT_GRID_CELL_CHANGED, wxGridEventHandler( FindItDialog::OnGridCellChangeMaterial ), NULL, this );
    m_gridMaterial->Connect( wxEVT_GRID_CELL_LEFT_CLICK, wxGridEventHandler( FindItDialog::OnGridCellLeftClickMaterial ), NULL, this );
    m_gridMaterial->Connect( wxEVT_GRID_LABEL_LEFT_CLICK, wxGridEventHandler( FindItDialog::OnGridLabelLClickMaterial ), NULL, this );
	m_gridMaterial->Connect( wxEVT_GRID_SELECT_CELL, wxGridEventHandler( FindItDialog::OnGridSelectCellMaterial ), NULL, this );
    m_buttonaddLineFood->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( FindItDialog::OnButtonClickAddLineFood ), NULL, this );
    m_textCtrl11->Connect( wxEVT_COMMAND_TEXT_UPDATED, wxCommandEventHandler( FindItDialog::OnTextFood ), NULL, this );
    m_buttonBuyItFood->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( FindItDialog::OnButtonClickBuyFood ), NULL, this );
    m_gridFood->Connect( wxEVT_CHAR, wxKeyEventHandler( FindItDialog::OnCharFood ), NULL, this );
    m_gridFood->Connect( wxEVT_GRID_CELL_CHANGED, wxGridEventHandler( FindItDialog::OnGridCellChangeFood ), NULL, this );
    m_gridFood->Connect( wxEVT_GRID_CELL_LEFT_CLICK, wxGridEventHandler( FindItDialog::OnGridCellLeftClickFood ), NULL, this );
    m_gridFood->Connect( wxEVT_GRID_LABEL_LEFT_CLICK, wxGridEventHandler( FindItDialog::OnGridLabelLClickFood ), NULL, this );
	m_gridFood->Connect( wxEVT_GRID_SELECT_CELL, wxGridEventHandler( FindItDialog::OnGridSelectCellFood ), NULL, this );
    m_buttonaddLineLocations->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( FindItDialog::onButtonClickAddLineLocations ), NULL, this );
    m_gridLocations->Connect( wxEVT_CHAR, wxKeyEventHandler( FindItDialog::OnCharLocations ), NULL, this );
    m_gridLocations->Connect( wxEVT_GRID_CELL_CHANGED, wxGridEventHandler( FindItDialog::OnGridCellChangeLocations ), NULL, this );
    m_gridLocations->Connect( wxEVT_GRID_CELL_LEFT_CLICK, wxGridEventHandler( FindItDialog::OnGridCellLeftClickLocations ), NULL, this );
    m_gridLocations->Connect( wxEVT_GRID_EDITOR_SHOWN, wxGridEventHandler( FindItDialog::onEditorShownLocations ), NULL, this );
    m_buttonaddLineUnits->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( FindItDialog::OnButtonClickUnitsAddLine ), NULL, this );
    m_gridUnits->Connect( wxEVT_CHAR, wxKeyEventHandler( FindItDialog::OnCharUnits ), NULL, this );
    m_gridUnits->Connect( wxEVT_GRID_CELL_CHANGED, wxGridEventHandler( FindItDialog::OnGridCellChangeUnits ), NULL, this );
    m_gridUnits->Connect( wxEVT_GRID_CELL_LEFT_CLICK, wxGridEventHandler( FindItDialog::OnGridCellLeftClickUnits ), NULL, this );
    m_gridUnits->Connect( wxEVT_GRID_EDITOR_SHOWN, wxGridEventHandler( FindItDialog::onEditorShownUnits ), NULL, this );
    m_sdbSizerCancel->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( FindItDialog::OnCancelClick ), NULL, this );
    m_sdbSizerOK->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( FindItDialog::OnOKClick ), NULL, this );
}

FindItDialog::~FindItDialog()
{
    // Disconnect Events
    this->Disconnect( wxEVT_CLOSE_WINDOW, wxCloseEventHandler( FindItDialog::OnCloseDialog ) );
    this->Disconnect( wxEVT_INIT_DIALOG, wxInitDialogEventHandler( FindItDialog::OnInit ) );
    m_buttonaddLineMaterial->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( FindItDialog::OnButtonClickMaterialAdd ), NULL, this );
    m_textCtrl1->Disconnect( wxEVT_COMMAND_TEXT_UPDATED, wxCommandEventHandler( FindItDialog::OnTextMaterial ), NULL, this );
    m_buttonBuyItMaterial->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( FindItDialog::OnButtonClickBuyMaterial ), NULL, this );
    m_gridMaterial->Disconnect( wxEVT_CHAR, wxKeyEventHandler( FindItDialog::OnCharMaterial ), NULL, this );
    m_gridMaterial->Disconnect( wxEVT_GRID_CELL_CHANGED, wxGridEventHandler( FindItDialog::OnGridCellChangeMaterial ), NULL, this );
    m_gridMaterial->Disconnect( wxEVT_GRID_CELL_LEFT_CLICK, wxGridEventHandler( FindItDialog::OnGridCellLeftClickMaterial ), NULL, this );
    m_gridMaterial->Disconnect( wxEVT_GRID_LABEL_LEFT_CLICK, wxGridEventHandler( FindItDialog::OnGridLabelLClickMaterial ), NULL, this );
	m_gridMaterial->Disconnect( wxEVT_GRID_SELECT_CELL, wxGridEventHandler( FindItDialog::OnGridSelectCellMaterial ), NULL, this );
    m_buttonaddLineFood->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( FindItDialog::OnButtonClickAddLineFood ), NULL, this );
    m_textCtrl11->Disconnect( wxEVT_COMMAND_TEXT_UPDATED, wxCommandEventHandler( FindItDialog::OnTextFood ), NULL, this );
    m_buttonBuyItFood->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( FindItDialog::OnButtonClickBuyFood ), NULL, this );
    m_gridFood->Disconnect( wxEVT_CHAR, wxKeyEventHandler( FindItDialog::OnCharFood ), NULL, this );
    m_gridFood->Disconnect( wxEVT_GRID_CELL_CHANGED, wxGridEventHandler( FindItDialog::OnGridCellChangeFood ), NULL, this );
    m_gridFood->Disconnect( wxEVT_GRID_CELL_LEFT_CLICK, wxGridEventHandler( FindItDialog::OnGridCellLeftClickFood ), NULL, this );
    m_gridFood->Disconnect( wxEVT_GRID_LABEL_LEFT_CLICK, wxGridEventHandler( FindItDialog::OnGridLabelLClickFood ), NULL, this );
	m_gridFood->Disconnect( wxEVT_GRID_SELECT_CELL, wxGridEventHandler( FindItDialog::OnGridSelectCellFood ), NULL, this );
    m_buttonaddLineLocations->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( FindItDialog::onButtonClickAddLineLocations ), NULL, this );
    m_gridLocations->Disconnect( wxEVT_CHAR, wxKeyEventHandler( FindItDialog::OnCharLocations ), NULL, this );
    m_gridLocations->Disconnect( wxEVT_GRID_CELL_CHANGED, wxGridEventHandler( FindItDialog::OnGridCellChangeLocations ), NULL, this );
    m_gridLocations->Disconnect( wxEVT_GRID_CELL_LEFT_CLICK, wxGridEventHandler( FindItDialog::OnGridCellLeftClickLocations ), NULL, this );
    m_gridLocations->Disconnect( wxEVT_GRID_EDITOR_SHOWN, wxGridEventHandler( FindItDialog::onEditorShownLocations ), NULL, this );
    m_buttonaddLineUnits->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( FindItDialog::OnButtonClickUnitsAddLine ), NULL, this );
    m_gridUnits->Disconnect( wxEVT_CHAR, wxKeyEventHandler( FindItDialog::OnCharUnits ), NULL, this );
    m_gridUnits->Disconnect( wxEVT_GRID_CELL_CHANGED, wxGridEventHandler( FindItDialog::OnGridCellChangeUnits ), NULL, this );
    m_gridUnits->Disconnect( wxEVT_GRID_CELL_LEFT_CLICK, wxGridEventHandler( FindItDialog::OnGridCellLeftClickUnits ), NULL, this );
    m_gridUnits->Disconnect( wxEVT_GRID_EDITOR_SHOWN, wxGridEventHandler( FindItDialog::onEditorShownUnits ), NULL, this );
    m_sdbSizerCancel->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( FindItDialog::OnCancelClick ), NULL, this );
    m_sdbSizerOK->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( FindItDialog::OnOKClick ), NULL, this );

}

// Adds a choice with its title to the sizer
static OptionsDialog::Choice* NewChoice( wxWindow* page, wxSizer* sizer, const wxString& title, int count, const wxString* choices )
{
#ifdef OWN_TITLE_ROW
    sizer->Add( new wxStaticText( page, wxID_ANY, title ), 0, wxLEFT|wxRIGHT|wxTOP, 5 );
    OptionsDialog::Choice* choice = new wxChoice( page, wxID_ANY, wxDefaultPosition, wxDefaultSize, count, choices );
#else
    OptionsDialog::Choice* choice = new wxRadioBox( page, wxID_ANY, title, wxDefaultPosition, wxDefaultSize, count, choices, 1, wxRA_SPECIFY_ROWS );
#endif
    sizer->Add( choice, 0, wxALL, 5 );
    return choice;
}

OptionsDialog::OptionsDialog( wxWindow* parent, findit_pi* p, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxDialog( parent, id, title, pos, size, style )
{
    this->parent = p;

    this->SetSizeHints( wxDefaultSize, wxDefaultSize );

#ifdef OWN_TITLE_ROW
    android_dialog::ScrolledPage* scrolled = new android_dialog::ScrolledPage( this );
    wxWindow* page = scrolled->Contents();
#else
    wxWindow* page = this;
#endif

    wxBoxSizer* bSizer10;
    bSizer10 = new wxBoxSizer( wxVERTICAL );

    wxFlexGridSizer* fgSizer1;
    fgSizer1 = new wxFlexGridSizer( 0, 1, 0, 0 );
    fgSizer1->SetFlexibleDirection( wxBOTH );
    fgSizer1->SetNonFlexibleGrowMode( wxFLEX_GROWMODE_SPECIFIED );

    m_checkBoxFindItIcon = new wxCheckBox( page, wxID_ANY, _("Show FindIt Icon"), wxDefaultPosition, wxDefaultSize, 0 );
    m_checkBoxFindItIcon->SetValue(true);
    fgSizer1->Add( m_checkBoxFindItIcon, 0, wxALL, 5 );

    wxString m_radioBox1Choices[] = { _("blank"), _T("\"0\"") };
    int m_radioBox1NChoices = sizeof( m_radioBox1Choices ) / sizeof( wxString );
    m_radioBox1 = NewChoice( page, fgSizer1, _("If Value of Column \"Balance\" = 0, set Value to"), m_radioBox1NChoices, m_radioBox1Choices );
    m_radioBox1->SetSelection( 0 );

    wxString m_radioBox11Choices[] = { _("blank"), _("\"No\"") };
    int m_radioBox11NChoices = sizeof( m_radioBox11Choices ) / sizeof( wxString );
    m_radioBox11 = NewChoice( page, fgSizer1, _("If Value of Column \"Buy\" = No, set Value to"), m_radioBox11NChoices, m_radioBox11Choices );
    m_radioBox11->SetSelection( 0 );

    wxString m_radioBox5Choices[] = { _("Yes"), _("No") };
    int m_radioBox5NChoices = sizeof( m_radioBox5Choices ) / sizeof( wxString );
    m_radioBox5 = NewChoice( page, fgSizer1, _("Use last row values as default for new row"), m_radioBox5NChoices, m_radioBox5Choices );
    m_radioBox5->SetSelection( 0 );

    bSizer10->Add( fgSizer1, 0, 0, 5 );

    m_staticline1 = new wxStaticLine( page, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxLI_HORIZONTAL );
    bSizer10->Add( m_staticline1, 0, wxEXPAND | wxALL, 5 );

    m_sdbSizer2 = new wxStdDialogButtonSizer();
    m_sdbSizer2OK = new wxButton( this, wxID_OK );
    m_sdbSizer2->AddButton( m_sdbSizer2OK );
    m_sdbSizer2Cancel = new wxButton( this, wxID_CANCEL );
    m_sdbSizer2->AddButton( m_sdbSizer2Cancel );
    m_sdbSizer2->Realize();
#ifdef OWN_TITLE_ROW
    page->SetSizer( bSizer10 );
    wxBoxSizer* outer = new wxBoxSizer( wxVERTICAL );
    outer->Add( scrolled, 1, wxEXPAND );
    outer->Add( m_sdbSizer2, 0, wxALIGN_CENTER, 5 );
    this->SetSizer( outer );
    android_dialog::SetUpDialog( this, { scrolled } );
#else
    bSizer10->Add( m_sdbSizer2, 0, wxALIGN_CENTER, 5 );

    this->SetSizer( bSizer10 );
    this->Layout();

    this->Centre( wxBOTH );
#endif

    // Connect Events
    this->Connect( wxEVT_INIT_DIALOG, wxInitDialogEventHandler( OptionsDialog::OnInitDialog ) );

#ifndef OWN_TITLE_ROW
    this->Fit();
#endif
}

OptionsDialog::~OptionsDialog()
{
    // Disconnect Events
    this->Disconnect( wxEVT_INIT_DIALOG, wxInitDialogEventHandler( OptionsDialog::OnInitDialog ) );

}