// sub_800FEAC4
int __fastcall sub_800FEAC4(int a1)
{
  int v1; // $a1
  int v2; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
  if ( (*(_DWORD *)(v1 + 4) & 0xFFFF00) == 0x10100 || *(unsigned __int8 *)(v1 + 5) >= 2u )
  {
    if ( (unsigned int)*(unsigned __int8 *)(v1 + 7) - 38 < 3 )
    {
      v2 = *(unsigned __int8 *)(a1 + 6);
      *(_BYTE *)(a1 + 184) = 0x80;
      result = v2 + 1;
      *(_BYTE *)(a1 + 6) = result;
      return result;
    }
  }
  else if ( *(unsigned __int8 *)(v1 + 314) == *(unsigned __int8 *)(v1 + 517)
         && *(_BYTE *)(v1 + 521) != 0
         && (*(_DWORD *)(v1 + 352) & 0xFFFF0000) == 0 )
  {
    return sub_80026A04(a1);
  }
  result = *(unsigned __int8 *)(a1 + 5) + 1;
  *(_BYTE *)(a1 + 5) = result;
  return result;
}

