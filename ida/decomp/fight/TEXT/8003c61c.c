// SetIntrMask
int __fastcall SetIntrMask(__int16 a1)
{
  int result; // $v0

  result = *(unsigned __int16 *)dword_80062748;
  *(_WORD *)dword_80062748 = a1;
  return result;
}

