// sub_800FA9EC
int __fastcall sub_800FA9EC(int a1)
{
  int result; // $v0
  int v3; // $s1
  __int16 v4; // $v0
  __int16 v5; // $v1
  __int16 v6; // $v0
  int v7; // $v1

  v3 = *(_DWORD *)(a1 + 128);
  if ( result == 0 )
  {
    sub_80026A04(a1);
    *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 116);
    v4 = *(_WORD *)(v3 + 106);
    v5 = *(_WORD *)(a1 + 114);
    *(_WORD *)(a1 + 106) = v4;
    v6 = v4 + v5;
    v7 = *(char *)(a1 + 77);
    *(_WORD *)(a1 + 106) = v6;
    result = 2;
    if ( v7 == -1 || *(_BYTE *)(v3 + 77) == 2 )
    {
      *(_BYTE *)(a1 + 5) = 3;
      return 3;
    }
  }
  return result;
}

