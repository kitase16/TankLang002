#include <iostream>
#include <string>
#include <filesystem>
#include <vector>
#include <cstdio>
#include <conio.h>


int main() {

	std::string Line;
	std::vector<std::string> Lines;
	std::intmax_t Idx = 0;

	int ch = 0;
	Lines.push_back("");
	std::cout << ">>" << Lines[Idx];
	while (ch = _getch()) {

		if (ch != '\t' && ch != '\r') {
			Lines.back().push_back(static_cast<char>(ch));
		}
		if (ch == EOF) {
			break;
		}
		if (ch == '\b') {
			if (!Lines.back().empty()) {
				Lines.back().pop_back();
				std::cout << "\033[2J";
			}
		}
		if (ch == '\r') {
			Lines.push_back(Line);
			Idx = Lines.size() - 1;
		}
		if (ch == '\t') {
			if (Lines.size() == 0) { continue; }
			if (Idx == -1) { Idx = 0; }
			Idx++;
			Idx %= Lines.size();
			Lines.back() = Lines[Idx];
		}

		if (Lines.back() == "exit") {
			break;
		}
		std::cout << "\033[2J\033[1H>>";
		std::cout << Lines.back()<<'\n';
		int i = 0;
		for (auto& o : Lines) {
			std::cout <<i++<< ": " << o << std::endl;
		}
		std::cout << "\033[1H>>";
	}



}