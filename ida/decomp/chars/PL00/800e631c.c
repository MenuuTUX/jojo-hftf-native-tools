// sub_800E631C
int __fastcall sub_800E631C(int a1)
{
  int v2; // $v1
  int v4; // $v0
  char v5; // $v0
  int v6; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 30;
    return sub_800B4AD0(a1, 0);
  }
  if ( v2 == 1 )
  {
    v4 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v4;
    if ( v4 << 16 == 0 )
    {
      v5 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 12) = 120;
      *(_BYTE *)(a1 + 8) = v5 + 1;
      sub_80024104(a1, 286);
    }
    return sub_80026A04(a1);
  }
  if ( v2 == 2 )
  {
    v6 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v6;
    if ( v6 << 16 == 0 )
    {
      ++*(_BYTE *)(a1 + 8);
      return sub_800AE2BC(a1);
    }
    return sub_80026A04(a1);
  }
  return sub_800C1F38(a1);
}

