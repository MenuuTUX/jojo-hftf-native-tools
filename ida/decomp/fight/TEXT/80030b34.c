// sub_80030B34
int __fastcall sub_80030B34(char a1, int a2, int a3, unsigned __int8 a4, unsigned __int8 a5)
{
  int v9; // $v0
  int v10; // $a0
  int v11; // $v0

  v9 = sub_80025548(a5, 0, 0);
  v10 = v9;
  if ( v9 != 0 )
  {
    *(_BYTE *)(v9 + 3) = a1;
    *(_DWORD *)(v9 + 60) = a2;
    v11 = *(_DWORD *)(4 * a4 + a3);
    *(_BYTE *)(v10 + 50) = 4;
    *(_DWORD *)(v10 + 64) = a3 + v11;
  }
  return v10;
}

