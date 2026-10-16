// sub_800FD468
int __fastcall sub_800FD468(int a1)
{
  int v2; // $s0
  __int16 v3; // $v1
  __int16 v4; // $v0
  int v5; // $s2
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_WORD *)(a1 + 114);
  v4 = *(_WORD *)(v2 + 106);
  v5 = *(_DWORD *)(v2 + 368);
  *(_WORD *)(a1 + 106) = v4;
  *(_WORD *)(a1 + 106) = v4 + v3;
  if ( byte_80066CA2 != 0 )
  {
    result = 256;
    if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100 )
      return result;
    goto LABEL_10;
  }
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 7) != 0
    && (*(_BYTE *)(v2 + 6) != 0 || *(_BYTE *)(v5 + 5) != 1 || *(_BYTE *)(v2 + 78) != 119 || *(_BYTE *)(v2 + 517) == 0)
    || (result = -1, *(char *)(a1 + 77) == -1) )
  {
LABEL_10:
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

