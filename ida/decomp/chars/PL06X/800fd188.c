// sub_800FD188
int __fastcall sub_800FD188(int a1)
{
  int v2; // $s1
  int v3; // $s2
  int result; // $v0
  bool v5; // dc
  char v6; // $v0
  __int16 v7; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  if ( byte_80066CA2 != 0 )
  {
    *(_WORD *)(a1 + 110) = 35;
    result = *(unsigned __int16 *)(v2 + 106);
    *(_WORD *)(a1 + 106) = result;
  }
  else
  {
    *(_BYTE *)(v3 + 78) = -16;
    v5 = sub_80026A04(a1) != -1;
    result = 63;
    if ( !v5 )
    {
      *(_WORD *)(a1 + 240) = 63;
      *(_WORD *)(a1 + 238) = 63;
      v6 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 7) = v6 + 1;
      v7 = *(_WORD *)(v2 + 106);
      *(_BYTE *)(a1 + 1) = 1;
      *(_WORD *)(a1 + 106) = v7;
      *(_BYTE *)(v3 + 78) = 0;
      return sub_800268BC(a1, off_800FFDA0);
    }
  }
  return result;
}

