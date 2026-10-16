// sub_800E8698
int __fastcall sub_800E8698(int a1)
{
  int v1; // $a1
  int v2; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
  if ( *(_BYTE *)(v1 + 311) == 5
    && *(_BYTE *)(v1 + 517) != 0
    && *(_BYTE *)(v1 + 6) == 0
    && *(unsigned __int8 *)(v1 + 506) == *(unsigned __int8 *)(a1 + 7) )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
      return sub_80026A04(a1);
  }
  else
  {
    v2 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    result = v2 + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

