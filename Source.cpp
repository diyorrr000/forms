#include "Form1.h"
#include "Form2.h"
#include "Form3.h"

using namespace System;
using namespace System::Windows::Forms;

// Handlers implementation to avoid circular dependency in headers
namespace WinFormsApp {
	System::Void Form1::btnLogin_Click(System::Object^ sender, System::EventArgs^ e) {
		if (txtLogin->Text == "admin" && txtPassword->Text == "1234") {
			Form2^ f2 = gcnew Form2();
			f2->Show();
			this->Hide();
		}
		else {
			MessageBox::Show("Login yoki parol noto'g'ri", "Xatolik", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	System::Void Form2::btnNext_Click(System::Object^ sender, System::EventArgs^ e) {
		Form3^ f3 = gcnew Form3();
		f3->Show();
		this->Hide();
	}
}

[STAThreadAttribute]
int main(array<String^>^ args) {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	WinFormsApp::Form1 form;
	Application::Run(% form);
	return 0;
}
