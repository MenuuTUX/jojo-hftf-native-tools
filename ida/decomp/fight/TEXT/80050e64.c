// setRC2wait_0
int __fastcall setRC2wait_0(int a1)
{
  int result; // $v0

  LOWORD(result) = T2_COUNT;
  result = (unsigned __int16)result;
  dword_80099038 = a1;
  dword_80099034 = (unsigned __int16)result;
  return result;
}

