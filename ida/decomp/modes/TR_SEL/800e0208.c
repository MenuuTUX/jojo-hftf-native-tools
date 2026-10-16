// sub_800E0208
int __fastcall sub_800E0208(int a1)
{
  __int16 v2; // $v0
  int v3; // $a0
  __int16 v4; // $v0
  int result; // $v0
  int v6; // $v1

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = 13;
  *(_BYTE *)(a1 + 29) = -1;
  *(_DWORD *)(a1 + 172) = sub_800E20D4;
  v2 = *(unsigned __int8 *)(a1 + 5);
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 177) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  v4 = v2 + 1;
  *(_BYTE *)(a1 + 5) = v4;
  if ( v3 != 0 )
  {
    v6 = *(unsigned __int8 *)(a1 + 4);
    *(_WORD *)(a1 + 106) = 192;
    *(_WORD *)(a1 + 110) = 40;
    result = 2;
    if ( v6 == 2 )
    {
      *(_WORD *)(a1 + 16) = 6;
      *(_BYTE *)(a1 + 50) = 12;
      return 12;
    }
  }
  else
  {
    *(_WORD *)(a1 + 106) = v4;
    return 104;
  }
  return result;
}

