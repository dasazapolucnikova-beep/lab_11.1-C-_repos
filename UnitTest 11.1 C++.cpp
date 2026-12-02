#include "pch.h"
#include "CppUnitTest.h"
#include "../Project 11.1 C++/pair_search.h"
#include "../Project 11.1 C++/pair_search.cpp"
#include <fstream>
#include <cstdio>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest111C
{
	TEST_CLASS(UnitTest111C)
	{
	private:
		// Допоміжна функція для створення тимчасового файлу з тестовим текстом
		void WriteTempFile(const char* fname, const char* content)
		{
			std::ofstream fout(fname, std::ios::out | std::ios::trunc | std::ios::binary);
			Assert::IsTrue(fout.is_open(), L"Не вдалося створити тимчасовий файл.");
			fout << content;
			fout.close();
		}

	public:
		// 1. Тест: у файлі є пара "aa"
		TEST_METHOD(HasDoubleLetters_FoundAA)
		{
			const char* fname = "ut_aa.txt";
			WriteTempFile(fname, "First line\nSecond line with aa inside\n");

			bool found = HasDoubleLetters(fname);
			std::remove(fname);

			Assert::IsTrue(found);
		}

		// 2. Тест: у файлі є пара "bb"
		TEST_METHOD(HasDoubleLetters_FoundBB)
		{
			const char* fname = "ut_bb.txt";
			WriteTempFile(fname, "hobby\n");

			bool found = HasDoubleLetters(fname);
			std::remove(fname);

			Assert::IsTrue(found);
		}

		// 3. Тест: у файлі є пара "cc"
		TEST_METHOD(HasDoubleLetters_FoundCC)
		{
			const char* fname = "ut_cc.txt";
			WriteTempFile(fname, "soccer\n");

			bool found = HasDoubleLetters(fname);
			std::remove(fname);

			Assert::IsTrue(found);
		}

		// 4. Тест: шуканих пар немає (літери окремо або інші дублі)
		TEST_METHOD(HasDoubleLetters_NotFound)
		{
			const char* fname = "ut_none.txt";
			WriteTempFile(fname, "Hello world\nabc acb bca\n");

			bool found = HasDoubleLetters(fname);
			std::remove(fname);

			Assert::IsFalse(found);
		}

		// 5. Тест: одна літера 'a' в кінці рядка, а друга 'a' на початку наступного (не сусідні в рядку)
		TEST_METHOD(HasDoubleLetters_SplitAcrossLinesIsFalse)
		{
			const char* fname = "ut_newline.txt";
			WriteTempFile(fname, "linea\nanother\n");

			bool found = HasDoubleLetters(fname);
			std::remove(fname);

			Assert::IsFalse(found);
		}

		// 6. Тест: порожній файл
		TEST_METHOD(HasDoubleLetters_EmptyFile)
		{
			const char* fname = "ut_empty.txt";
			WriteTempFile(fname, "");

			bool found = HasDoubleLetters(fname);
			std::remove(fname);

			Assert::IsFalse(found);
		}

		// 7. Тест: файл не існує
		TEST_METHOD(HasDoubleLetters_MissingFile)
		{
			bool found = HasDoubleLetters("missing_file_11_1.txt");

			Assert::IsFalse(found);
		}
	};
}