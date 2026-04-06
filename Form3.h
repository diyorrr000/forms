#pragma once

namespace WinFormsApp {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Form3 - Tasdiqlash oynasi
	/// </summary>
	public ref class Form3 : public System::Windows::Forms::Form
	{
	public:
		Form3(void)
		{
			InitializeComponent();
		}

	protected:
		~Form3()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ btnConfirm;
	protected:

	private:
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->btnConfirm = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// btnConfirm
			// 
			this->btnConfirm->Location = System::Drawing::Point(100, 100);
			this->btnConfirm->Name = L"btnConfirm";
			this->btnConfirm->Size = System::Drawing::Size(100, 40);
			this->btnConfirm->TabIndex = 0;
			this->btnConfirm->Text = L"Tasdiqlash";
			this->btnConfirm->UseVisualStyleBackColor = true;
			this->btnConfirm->Click += gcnew System::EventHandler(this, &Form3::btnConfirm_Click);
			// 
			// Form3
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(300, 250);
			this->Controls->Add(this->btnConfirm);
			this->Name = L"Form3";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Tasdiqlash";
			this->ResumeLayout(false);

		}
#pragma endregion

	private: System::Void btnConfirm_Click(System::Object^ sender, System::EventArgs^ e) {
		MessageBox::Show("Muvaffaqiyatli ro'yxatdan o'tildi!", "Xabar", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
	};
}
