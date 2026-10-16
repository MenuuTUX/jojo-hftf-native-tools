// sub_80026960
int __fastcall sub_80026960(int a1)
{
  int result; // $v0
  int v3; // $v1
  int v4; // $v1
  int v5; // $v0
  bool v6; // dc
  int v7; // $v0

  result = *(_DWORD *)(a1 + 68);
  *(_WORD *)(a1 + 40) = 0;
  v3 = *(__int16 *)(a1 + 40);
  *(_BYTE *)(a1 + 79) = 0;
  *(_WORD *)(a1 + 34) = 0;
  *(_DWORD *)(a1 + 60) = result;
  if ( v3 == 0 )
  {
    do
    {
      v4 = **(unsigned __int8 **)(a1 + 60);
      v5 = v4 & 0x40;
      if ( (v4 & 0x80) != 0 )
      {
        v4 = 0;
        v5 = 0;
      }
      v6 = v5 == 0;
      v7 = v4;
      if ( !v6 )
        v7 = 2;
      ((void (__fastcall *)(int))off_8005A8D8[v7])(a1);
      result = *(__int16 *)(a1 + 40);
    }
    while ( *(_WORD *)(a1 + 40) == 0 );
  }
  return result;
}

