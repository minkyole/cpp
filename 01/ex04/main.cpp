#include <iostream>
#include <fstream>
#include <string>


int main(int argc, char **argv)
{
	std::ifstream	ifs;
	std::ofstream	ofs;
	std::string	infile_filename;
	std::string	outfile_filename;
	std::string file_contents;
	std::string	s1;
	std::string	s2;
	size_t find_index = 0;

	if (argc != 4)
	{
		std::cout << "input error\n";
		return (1);
	}
	infile_filename = argv[1];
	s1 = argv[2];
	s2 = argv[3];

	ifs.open(infile_filename.c_str());

	if (!ifs.is_open())
	{
		std::cout << "file error\n";
		return (1);
	}
    ifs.seekg(0, std::ios::end); // 위치 지정자를 파일 끝으로 옮긴다.
    int size = ifs.tellg(); // 그리고 그 위치를 읽는다. (파일의 크기)
    file_contents.resize(size); // 그 크기의 문자열을 할당한다.
    ifs.seekg(0, std::ios::beg); // 위치 지정자를 다시 파일 맨 앞으로 옮긴다.
    ifs.read(&file_contents[0], size); // 파일 전체 내용을 읽어서 문자열에 저장한다.
	while (1)
	{
		find_index = file_contents.find(s1, find_index);
		if (find_index == std::string::npos)
			break;
		file_contents.erase(find_index, s1.length());
		file_contents.insert(find_index, s2);
		find_index += s2.length();
	}
	outfile_filename = infile_filename.append(".replace");
	ofs.open(outfile_filename.c_str());
	if (!ofs.is_open())
	{
		std::cout << "file.replace error\n";
		return (1);
	}
	ofs << file_contents;
}