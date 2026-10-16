// sub_800FE2FC
int __fastcall sub_800FE2FC(int a1)
{
  int v1; // $a1
  int result; // $v0
  int v3; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
  result = 85;
  if ( byte_80066CA2 == 0 )
  {
    if ( *(_BYTE *)(v1 + 78) == 85 && *(_BYTE *)(v1 + 506) == 11 )
    {
      return sub_80026A04(a1);
    }
    else
    {
      v3 = *(unsigned __int8 *)(a1 + 5);
      *(_BYTE *)(a1 + 1) = 0;
      result = v3 + 1;
      *(_BYTE *)(a1 + 5) = result;
    }
  }
  return result;
}

