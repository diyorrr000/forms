#pragma once

namespace WinFormsApp {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Form1 - Login oynasi (Visual Studio Designer bilan mos)
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
		{
			InitializeComponent();
		}

	protected:
		/// <summary>
		/// Barcha foydalanilgan resurslarni tozalash.
		/// </summary>
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ txtLogin;
	private: System::Windows::Forms::TextBox^ txtPassword;
	private: System::Windows::Forms::Label^ lblLogin;
	private: System::Windows::Forms::Label^ lblPassword;
	private: System::Windows::Forms::Button^ btnLogin;

	private:
		/// <summary>
		/// Designer uchun zarur o'zgaruvchi.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Designer tomonidan avtomatik yaratilgan metod. 
		/// Uni qo'lda o'zgartirmang!
		/// </summary>
		void InitializeComponent(void)
		{
			this->txtLogin = (gcnew System::Windows::Forms::TextBox());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->lblLogin = (gcnew System::Windows::Forms::Label());
			this->lblPassword = (gcnew System::Windows::Forms::Label());
			this->btnLogin = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// txtLogin
			// 
			this->txtLogin->Location = System::Drawing::Point(150, 70);
			this->txtLogin->Name = L"txtLogin";
			this->txtLogin->Size = System::Drawing::Size(150, 22);
			this->txtLogin->TabIndex = 0;
			// 
			// txtPassword
			// 
			this->txtPassword->Location = System::Drawing::Point(150, 110);
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->PasswordChar = '*';
			this->txtPassword->Size = System::Drawing::Size(150, 22);
			this->txtPassword->TabIndex = 1;
			// 
			// lblLogin
			// 
			this->lblLogin->Location = System::Drawing::Point(50, 70);
			this->lblLogin->Name = L"lblLogin";
			this->lblLogin->Size = System::Drawing::Size(100, 23);
			this->lblLogin->TabIndex = 2;
			this->lblLogin->Text = L"Login:";
			// 
			// lblPassword
			// 
			this->lblPassword->Location = System::Drawing::Point(50, 110);
			this->lblPassword->Name = L"lblPassword";
			this->lblPassword->Size = System::Drawing::Size(100, 23);
			this->lblPassword->TabIndex = 3;
			this->lblPassword->Text = L"Parol:";
			// 
			// btnLogin
			// 
			this->btnLogin->Location = System::Drawing::Point(150, 160);
			this->btnLogin->Name = L"btnLogin";
			this->btnLogin->Size = System::Drawing::Size(100, 35);
			this->btnLogin->TabIndex = 4;
			this->btnLogin->Text = L"Kirish";
			this->btnLogin->UseVisualStyleBackColor = true;
			this->btnLogin->Click += gcnew System::EventHandler(this, &Form1::btnLogin_Click);
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(400, 300);
			this->Controls->Add(this->btnLogin);
			this->Controls->Add(this->lblPassword);
			this->Controls->Add(this->lblLogin);
			this->Controls->Add(this->txtPassword);
			this->Controls->Add(this->txtLogin);
			this->Name = L"Form1";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Login Formasi";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

		// Handlerni keyinroq elon qilish uchun #include "Form2.h" ni pastroqqa qo'yamiz yoki 
		// Method ichida gcnew ishlatamiz. Designer ishlashi uchun bu muhim.
	private: System::Void btnLogin_Click(System::Object^ sender, System::EventArgs^ e);
	};
}
