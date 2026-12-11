#pragma once

#include <list>
#include <sstream>
#include <string>
#include <iomanip>
#include <msclr/marshal_cppstd.h>

namespace Lab122026 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::Button^ button2;
	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(13, 13);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(396, 23);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Опрацювання двозв\'язного списку дійсних чисел";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(26, 49);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(188, 13);
			this->label2->TabIndex = 1;
			this->label2->Text = L"\tВведіть кількість елементів списку:";
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(220, 46);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(100, 20);
			this->textBox1->TabIndex = 2;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(29, 86);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(178, 13);
			this->label3->TabIndex = 3;
			this->label3->Text = L"Введіть дійсні числа через пробіл:";
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(220, 83);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(100, 20);
			this->textBox2->TabIndex = 4;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(102, 120);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(139, 44);
			this->button1->TabIndex = 5;
			this->button1->Text = L"Обробити список";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(481, 23);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(142, 13);
			this->label4->TabIndex = 6;
			this->label4->Text = L"Результат обробки списку";
			// 
			// textBox3
			// 
			this->textBox3->BackColor = System::Drawing::Color::White;
			this->textBox3->Location = System::Drawing::Point(446, 49);
			this->textBox3->Multiline = true;
			this->textBox3->Name = L"textBox3";
			this->textBox3->ReadOnly = true;
			this->textBox3->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
			this->textBox3->Size = System::Drawing::Size(215, 226);
			this->textBox3->TabIndex = 7;
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(484, 301);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(139, 44);
			this->button2->TabIndex = 8;
			this->button2->Text = L"Очистити";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(796, 387);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Опрацювання двозв\'язних списків";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		std::list<double> numbers;

		int n;

		if (!Int32::TryParse(textBox1->Text, n) || n <= 0)
		{
			MessageBox::Show("Введіть додатну кількість елементів!");
			return;
		}

		std::string input =
			msclr::interop::marshal_as<std::string>(textBox2->Text);

		std::stringstream ss(input);

		double x;

		while (ss >> x)
		{
			numbers.push_back(x);
		}

		if (numbers.size() != n)
		{
			MessageBox::Show("Кількість введених чисел не відповідає заданій!");
			return;
		}

		double sum = 0;
		int count = 0;

		for (double value : numbers)
		{
			if (value < 0)
			{
				sum += value;
				count++;
			}
		}

		std::ostringstream output;
		output << std::fixed << std::setprecision(2);

		output << "Початковий список:\r\n";

		for (double value : numbers)
		{
			output << value << " ";
		}

		if (count == 0)
		{
			output << "\r\n\r\nУ списку немає від'ємних елементів.";
		}
		else
		{
			double average = sum / count;

			output << "\r\n\r\nСереднє від'ємних елементів: "
				<< average;

			for (auto it = numbers.begin(); it != numbers.end(); )
			{
				if (*it == 1)
				{
					it = numbers.insert(it, average);
					++it;
					++it;
					it = numbers.insert(it, average);
				}

				++it;
			}

			output << "\r\n\r\nСписок після вставки:\r\n";

			for (double value : numbers)
			{
				output << value << " ";
			}
		}

		textBox3->Text =
			gcnew System::String(output.str().c_str());
	}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	textBox1->Clear();
	textBox2->Clear();
	textBox3->Clear();
}
};
}
