// SpuInitMalloc
int __fastcall SpuInitMalloc(int a1, _DWORD *a2)
{
  int result; // $v0
  char v3; // $a0

  result = a1;
  if ( a1 <= 0 )
    return 0;
  v3 = dword_80062A08;
  *a2 = 1073745936;
  dword_80062A48 = (int)a2;
  dword_80062A44 = 0;
  dword_80062A40 = result;
  a2[1] = (0x10000 << v3) - 4112;
  return result;
}

