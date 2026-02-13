#include <fstream>
#include <sstream>
#include <iostream>

int main(){
	std::fstream inFile;
	std::string currentLine;
	std::stringstream converter;
	std::stringstream ss;
	int sum;
	int numA;
	int numB;
	std::string strNumA;
	std::string strNumB;
	std::string text;

	inFile.open("data.csv");
	while(getline(inFile, currentLine)){
		ss.clear();
		ss.str("");
		converter.clear();
		converter.str("");

		ss.str(currentLine);

		getline(ss, strNumA, ',');
		getline(ss, strNumB, ',');

		getline(ss, text);

		converter << strNumA;
		converter >> numA;

		converter.clear();
		converter.str("");
		
		converter << strNumB;
		converter >> numB;

		sum = numA + numB;

		for(int i = 0; i < sum; i++){
			std::cout << text << " ";
		}
		std::cout << std::endl;
	}
	inFile.close();

	return 0;
}
