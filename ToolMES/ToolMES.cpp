#include "pch.h"
#include "ToolMES.h"

#include<vcclr.h>
#include<msclr/marshal_cppstd.h>
#include<iostream>

using namespace System;

ToolMES::ToolMES()
{

}
ToolMES::~ToolMES()
{

}

bool BOE_Common_Request(char* reqJson, char* retJson, char* strErr)
{
	String^ req = gcnew String(reqJson);
	String^ ret = gcnew String("");
	String^ err = gcnew String("");
	BOE_MESInterface::MESFUNCTION^ MES = gcnew BOE_MESInterface::MESFUNCTION();
	auto retBool = MES->BOE_Data_In(req, ret, err);
	if (retBool) {
		auto stdString = msclr::interop::marshal_as<std::string>(ret);
		strcpy_s(retJson, stdString.length() + 1, stdString.c_str());
	}
	else {
		auto stdString = msclr::interop::marshal_as<std::string>(err);
		strcpy_s(strErr, stdString.length() + 1, stdString.c_str());
	}
	return retBool;
}

bool BOE_Common_Post(char* subJson, char* retJson, char* strErr)
{
	String^ sub = gcnew String(subJson);
	//sub = System::Text::RegularExpressions::Regex::Unescape(sub);//C# String类型Json转义后会丢失，要注释掉
	String^ ret = gcnew String("");
	String^ err = gcnew String("");
	BOE_MESInterface::MESFUNCTION^ MES = gcnew BOE_MESInterface::MESFUNCTION();
	bool retBool = false;
	retBool = MES->BOE_Data_Out(sub,ret,err);
	if (retBool) {
		auto stdString = msclr::interop::marshal_as<std::string>(ret);
		strcpy_s(retJson, stdString.length() + 1, stdString.c_str());
	}
	else {
		auto stdString = msclr::interop::marshal_as<std::string>(err);
		strcpy_s(strErr, stdString.length() + 1, stdString.c_str());
	}
	return retBool;
}
