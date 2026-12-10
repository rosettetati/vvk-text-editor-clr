#pragma once

namespace VvkEditor {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Drawing::Drawing2D;
	using namespace System::IO;

	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			currentFilePath = nullptr;
			this->DoubleBuffered = true;
		}

	protected:
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		String^ currentFilePath;

		System::Windows::Forms::MenuStrip^ menuStrip1;
		System::Windows::Forms::ToolStripMenuItem^ helpToolStripMenuItem;
		System::Windows::Forms::ToolStripMenuItem^ aboutToolStripMenuItem;
		System::Windows::Forms::RichTextBox^ richTextBox1;
		System::Windows::Forms::Button^ btnOpen;
		System::Windows::Forms::Button^ btnSave;
		System::Windows::Forms::Button^ btnSaveAs;
		System::Windows::Forms::Button^ btnClose;
		System::Windows::Forms::OpenFileDialog^ openFileDialog1;
		System::Windows::Forms::SaveFileDialog^ saveFileDialog1;
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->helpToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->aboutToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->richTextBox1 = (gcnew System::Windows::Forms::RichTextBox());
			this->btnOpen = (gcnew System::Windows::Forms::Button());
			this->btnSave = (gcnew System::Windows::Forms::Button());
			this->btnSaveAs = (gcnew System::Windows::Forms::Button());
			this->btnClose = (gcnew System::Windows::Forms::Button());
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->saveFileDialog1 = (gcnew System::Windows::Forms::SaveFileDialog());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();

			// menuStrip1
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^ >(1) {
				this->helpToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(760, 24);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";

			// helpToolStripMenuItem
			this->helpToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^ >(1) {
				this->aboutToolStripMenuItem
			});
			this->helpToolStripMenuItem->Name = L"helpToolStripMenuItem";
			this->helpToolStripMenuItem->Size = System::Drawing::Size(44, 20);
			this->helpToolStripMenuItem->Text = L"Help";

			// aboutToolStripMenuItem
			this->aboutToolStripMenuItem->Name = L"aboutToolStripMenuItem";
			this->aboutToolStripMenuItem->Size = System::Drawing::Size(107, 22);
			this->aboutToolStripMenuItem->Text = L"About";
			this->aboutToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::aboutToolStripMenuItem_Click);

			// richTextBox1
			this->richTextBox1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(
				(System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left |
				 System::Windows::Forms::AnchorStyles::Right));
			this->richTextBox1->Location = System::Drawing::Point(20, 40);
			this->richTextBox1->Name = L"richTextBox1";
			this->richTextBox1->Size = System::Drawing::Size(716, 220);
			this->richTextBox1->TabIndex = 1;
			this->richTextBox1->Text = L"";

			// btnOpen
			this->btnOpen->Location = System::Drawing::Point(20, 276);
			this->btnOpen->Name = L"btnOpen";
			this->btnOpen->Size = System::Drawing::Size(100, 32);
			this->btnOpen->TabIndex = 2;
			this->btnOpen->Text = L"Open";
			this->btnOpen->UseVisualStyleBackColor = true;
			this->btnOpen->Click += gcnew System::EventHandler(this, &MyForm::btnOpen_Click);

			// btnSave
			this->btnSave->Location = System::Drawing::Point(132, 276);
			this->btnSave->Name = L"btnSave";
			this->btnSave->Size = System::Drawing::Size(100, 32);
			this->btnSave->TabIndex = 3;
			this->btnSave->Text = L"Save";
			this->btnSave->UseVisualStyleBackColor = true;
			this->btnSave->Click += gcnew System::EventHandler(this, &MyForm::btnSave_Click);

			// btnSaveAs
			this->btnSaveAs->Location = System::Drawing::Point(244, 276);
			this->btnSaveAs->Name = L"btnSaveAs";
			this->btnSaveAs->Size = System::Drawing::Size(100, 32);
			this->btnSaveAs->TabIndex = 4;
			this->btnSaveAs->Text = L"Save As...";
			this->btnSaveAs->UseVisualStyleBackColor = true;
			this->btnSaveAs->Click += gcnew System::EventHandler(this, &MyForm::btnSaveAs_Click);

			// btnClose
			this->btnClose->Location = System::Drawing::Point(636, 276);
			this->btnClose->Name = L"btnClose";
			this->btnClose->Size = System::Drawing::Size(100, 32);
			this->btnClose->TabIndex = 5;
			this->btnClose->Text = L"Close";
			this->btnClose->UseVisualStyleBackColor = true;
			this->btnClose->Click += gcnew System::EventHandler(this, &MyForm::btnClose_Click);

			// openFileDialog1
			this->openFileDialog1->DefaultExt = L"vvk";
			this->openFileDialog1->Filter = L"VVK Files (*.vvk)|*.vvk|Text Files (*.txt)|*.txt|All Files (*.*)|*.*";
			this->openFileDialog1->Title = L"Open .vvk File";

			// saveFileDialog1
			this->saveFileDialog1->DefaultExt = L"vvk";
			this->saveFileDialog1->Filter = L"VVK Files (*.vvk)|*.vvk|Text Files (*.txt)|*.txt|All Files (*.*)|*.*";
			this->saveFileDialog1->Title = L"Save .vvk File";

			// MyForm
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(760, 440);
			this->Controls->Add(this->btnClose);
			this->Controls->Add(this->btnSaveAs);
			this->Controls->Add(this->btnSave);
			this->Controls->Add(this->btnOpen);
			this->Controls->Add(this->richTextBox1);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"MyForm";
			this->Text = L".vvk Editor — C++/CLR";
			this->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &MyForm::MyForm_Paint);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private:
		System::Void btnOpen_Click(System::Object^ sender, System::EventArgs^ e)
		{
			if (openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK)
			{
				try
				{
					currentFilePath = openFileDialog1->FileName;
					richTextBox1->Text = File::ReadAllText(currentFilePath);
				}
				catch (Exception^ ex)
				{
					MessageBox::Show(L"Error opening file:\n" + ex->Message, L"Error",
						MessageBoxButtons::OK, MessageBoxIcon::Error);
				}
			}
		}

		System::Void SaveToPath(String^ path)
		{
			try
			{
				File::WriteAllText(path, richTextBox1->Text);
				currentFilePath = path;
			}
			catch (Exception^ ex)
			{
				MessageBox::Show(L"Error saving file:\n" + ex->Message, L"Error",
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}

		System::Void btnSave_Click(System::Object^ sender, System::EventArgs^ e)
		{
			if (!String::IsNullOrEmpty(currentFilePath))
			{
				SaveToPath(currentFilePath);
			}
			else
			{
				btnSaveAs_Click(sender, e);
			}
		}

		System::Void btnSaveAs_Click(System::Object^ sender, System::EventArgs^ e)
		{
			if (!String::IsNullOrEmpty(currentFilePath))
			{
				saveFileDialog1->FileName = Path::GetFileName(currentFilePath);
			}

			if (saveFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK)
			{
				SaveToPath(saveFileDialog1->FileName);
			}
		}

		System::Void btnClose_Click(System::Object^ sender, System::EventArgs^ e)
		{
			this->Close();
		}

		System::Void aboutToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e)
		{
			String^ info = L"Name: Rosette Bekeh\n"
			               L"Group: 25-36018\n"
			               L"Project: C++/CLR Windows Forms .vvk Text Editor";
			MessageBox::Show(info, L"About", MessageBoxButtons::OK, MessageBoxIcon::Information);
		}

		System::Void MyForm_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e)
		{
			Graphics^ g = e->Graphics;
			g->SmoothingMode = SmoothingMode::AntiAlias;

			// Background fill
			SolidBrush^ bgBrush = gcnew SolidBrush(Color::AliceBlue);
			g->FillRectangle(bgBrush, this->ClientRectangle);
			delete bgBrush;

			Pen^ linePen = gcnew Pen(Color::DarkSlateBlue, 2.0f);
			Pen^ rectPen = gcnew Pen(Color::Teal, 2.0f);
			SolidBrush^ ellipseFill = gcnew SolidBrush(Color::Coral);
			Pen^ arcPen = gcnew Pen(Color::Indigo, 2.0f);
			SolidBrush^ polyFill = gcnew SolidBrush(Color::Gold);

			// 1. Line
			g->DrawLine(linePen, 20, 330, 736, 330);

			// 2. Rectangle
			g->DrawRectangle(rectPen, 20, 348, 120, 68);

			// 3. Filled Ellipse
			g->FillEllipse(ellipseFill, 165, 348, 90, 68);

			// 4. Arc
			g->DrawArc(arcPen, 280, 348, 90, 68, 0.0f, 210.0f);

			// 5. Filled Polygon (Triangle)
			array<Point>^ triangle = gcnew array<Point>(3) {
				Point(435, 348),
				Point(395, 416),
				Point(475, 416)
			};
			g->FillPolygon(polyFill, triangle);

			delete linePen;
			delete rectPen;
			delete ellipseFill;
			delete arcPen;
			delete polyFill;
		}
	};
}