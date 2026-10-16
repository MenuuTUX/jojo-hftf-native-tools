// sub_800F9160
int __fastcall sub_800F9160(int a1)
{
  int v2; // $s1
  int v3; // $v0
  bool v4; // dc
  int result; // $v0
  char v6; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v3;
  v4 = v3 << 16 != 0;
  result = 1;
  if ( v4 )
  {
    *(_BYTE *)(a1 + 1) = 0;
    *(_WORD *)(a1 + 256) = 0;
  }
  else
  {
    *(_BYTE *)(a1 + 1) = 1;
    v6 = *(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 12) = 8;
    *(_BYTE *)(a1 + 7) = v6 + 1;
    sub_800268BC(a1, off_80103F4C);
    if ( *(_BYTE *)(a1 + 11) != 0 )
      result = *(unsigned __int16 *)(v2 + 106) + 48;
    else
      result = *(unsigned __int16 *)(v2 + 106) - 48;
    *(_WORD *)(a1 + 106) = result;
  }
  return result;
}

