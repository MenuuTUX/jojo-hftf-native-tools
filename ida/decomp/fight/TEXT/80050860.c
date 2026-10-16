// setRC2wait
int __fastcall setRC2wait(int a1)
{
  int result; // $v0

  LOWORD(result) = T2_COUNT;
  result = (unsigned __int16)result;
  dword_8009902C = a1;
  dword_80099028 = (unsigned __int16)result;
  return result;
}

