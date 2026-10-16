// DsReadySystemMode
int __fastcall DsReadySystemMode(int a1)
{
  int result; // $v0

  result = dword_80063564;
  dword_80063564 = a1;
  return result;
}

