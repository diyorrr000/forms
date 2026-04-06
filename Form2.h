#pragma once

namespace WinFormsApp {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Form2 - Ma'lumotlarni ko'rsatish oynasi
	/// </summary>
	public ref class Form2 : public System::Windows::Forms::Form
	{
	public:
		Form2(void)
		{
			InitializeComponent();
			LoadData();
		}

	protected:
		~Form2()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblFIO;
	private: System::Windows::Forms::Label^ lblGroup;
	private: System::Windows::Forms::Label^ lblAddress;
	private: System::Windows::Forms::Label^ lblBirthDate;
	private: System::Windows::Forms::DateTimePicker^ dtpBirth;
	private: System::Windows::Forms::PictureBox^ pbUser;
	private: System::Windows::Forms::PictureBox^ pbBg;
	private: System::Windows::Forms::Button^ btnNext;

	private:
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblFIO = (gcnew System::Windows::Forms::Label());
			this->lblGroup = (gcnew System::Windows::Forms::Label());
			this->lblAddress = (gcnew System::Windows::Forms::Label());
			this->lblBirthDate = (gcnew System::Windows::Forms::Label());
			this->dtpBirth = (gcnew System::Windows::Forms::DateTimePicker());
			this->pbUser = (gcnew System::Windows::Forms::PictureBox());
			this->pbBg = (gcnew System::Windows::Forms::PictureBox());
			this->btnNext = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbUser))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbBg))->BeginInit();
			this->SuspendLayout();
			// 
			// pbBg
			// 
			this->pbBg->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pbBg->Location = System::Drawing::Point(0, 0);
			this->pbBg->Name = L"pbBg";
			this->pbBg->Size = System::Drawing::Size(600, 450);
			this->pbBg->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pbBg->TabIndex = 7;
			this->pbBg->TabStop = false;
			// 
			// pbUser
			// 
			this->pbUser->Location = System::Drawing::Point(30, 30);
			this->pbUser->Name = L"pbUser";
			this->pbUser->Size = System::Drawing::Size(120, 160);
			this->pbUser->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pbUser->TabIndex = 6;
			this->pbUser->TabStop = false;
			// 
			// lblFIO
			// 
			this->lblFIO->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold));
			this->lblFIO->Location = System::Drawing::Point(180, 30);
			this->lblFIO->Name = L"lblFIO";
			this->lblFIO->Size = System::Drawing::Size(300, 23);
			this->lblFIO->TabIndex = 0;
			this->lblFIO->Text = L"FIO: ";
			this->lblFIO->BackColor = System::Drawing::Color::Transparent;
			// 
			// lblGroup
			// 
			this->lblGroup->Location = System::Drawing::Point(180, 70);
			this->lblGroup->Name = L"lblGroup";
			this->lblGroup->Size = System::Drawing::Size(300, 23);
			this->lblGroup->TabIndex = 1;
			this->lblGroup->Text = L"Guruh: ";
			this->lblGroup->BackColor = System::Drawing::Color::Transparent;
			// 
			// lblAddress
			// 
			this->lblAddress->Location = System::Drawing::Point(180, 110);
			this->lblAddress->Name = L"lblAddress";
			this->lblAddress->Size = System::Drawing::Size(300, 23);
			this->lblAddress->TabIndex = 2;
			this->lblAddress->Text = L"Manzil: ";
			this->lblAddress->BackColor = System::Drawing::Color::Transparent;
			// 
			// lblBirthDate
			// 
			this->lblBirthDate->Location = System::Drawing::Point(180, 150);
			this->lblBirthDate->Name = L"lblBirthDate";
			this->lblBirthDate->Size = System::Drawing::Size(300, 23);
			this->lblBirthDate->TabIndex = 3;
			this->lblBirthDate->Text = L"Tug'ilgan sana: ";
			this->lblBirthDate->BackColor = System::Drawing::Color::Transparent;
			// 
			// dtpBirth
			// 
			this->dtpBirth->Enabled = false;
			this->dtpBirth->Location = System::Drawing::Point(183, 180);
			this->dtpBirth->Name = L"dtpBirth";
			this->dtpBirth->Size = System::Drawing::Size(200, 22);
			this->dtpBirth->TabIndex = 4;
			// 
			// btnNext
			// 
			this->btnNext->Location = System::Drawing::Point(450, 380);
			this->btnNext->Name = L"btnNext";
			this->btnNext->Size = System::Drawing::Size(120, 40);
			this->btnNext->TabIndex = 5;
			this->btnNext->Text = L"Keyingi";
			this->btnNext->UseVisualStyleBackColor = true;
			this->btnNext->Click += gcnew System::EventHandler(this, &Form2::btnNext_Click);
			// 
			// Form2
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(600, 450);
			this->Controls->Add(this->btnNext);
			this->Controls->Add(this->dtpBirth);
			this->Controls->Add(this->lblBirthDate);
			this->Controls->Add(this->lblAddress);
			this->Controls->Add(this->lblGroup);
			this->Controls->Add(this->lblFIO);
			this->Controls->Add(this->pbUser);
			this->Controls->Add(this->pbBg);
			this->Name = L"Form2";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Ma'lumotlar";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbUser))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbBg))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion

		void LoadData() {
			this->lblFIO->Text = "FIO: Urazboyev Anvar Shavkat õğli";
			this->lblGroup->Text = "Guruh: 816-25";
			this->lblAddress->Text = "Manzil: Toshkent";
			this->lblBirthDate->Text = "Sana: 05.02.2006";
			this->dtpBirth->Value = System::DateTime(2006, 2, 5);

			try {
				if (System::IO::File::Exists("user.jpg"))
					this->pbUser->Image = Image::FromFile("user.jpg");
				if (System::IO::File::Exists("background.jpg"))
					this->pbBg->Image = Image::FromFile("background.jpg");
			}
			catch (Exception^) {}
		}

	private: System::Void btnNext_Click(System::Object^ sender, System::EventArgs^ e);
	};
}
