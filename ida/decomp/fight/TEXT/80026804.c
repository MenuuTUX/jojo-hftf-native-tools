// sub_80026804
int __fastcall sub_80026804(int a1, int a2)
{
  _DWORD *v3; // $v0
  int v4; // $v1
  int result; // $v0
  int v6; // $v1
  int v7; // $v0
  bool v8; // dc
  int v9; // $v0

  v3 = *(_DWORD **)(a1 + 300);
  *(_WORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 79) = 0;
  v4 = *(__int16 *)(a1 + 40);
  result = *(_DWORD *)(4 * a2 + *v3);
  *(_WORD *)(a1 + 34) = 0;
  *(_DWORD *)(a1 + 68) = result;
  *(_DWORD *)(a1 + 60) = result;
  if ( v4 == 0 )
  {
    do
    {
      v6 = **(unsigned __int8 **)(a1 + 60);
      v7 = v6 & 0x40;
      if ( (v6 & 0x80) != 0 )
      {
        v6 = 0;
        v7 = 0;
      }
      v8 = v7 == 0;
      v9 = v6;
      if ( !v8 )
        v9 = 2;
      ((void (__fastcall *)(int))off_8005A8D8[v9])(a1);
      result = *(__int16 *)(a1 + 40);
    }
    while ( *(_WORD *)(a1 + 40) == 0 );
  }
  return result;
}

