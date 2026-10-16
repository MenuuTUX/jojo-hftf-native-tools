// sub_800E2138
int __fastcall sub_800E2138(int a1)
{
  int v2; // $v1
  int v3; // $v1
  int v5; // $v0
  char v6; // $v0
  int v7; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( v2 == 1 )
    {
      if ( *(_BYTE *)(a1 + 507) == 0 )
      {
        v5 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v5;
        if ( v5 << 16 == 0 )
        {
          v6 = *(_BYTE *)(a1 + 8);
          *(_WORD *)(a1 + 12) = 120;
          *(_BYTE *)(a1 + 8) = v6 + 1;
          sub_80024104(a1, 286);
        }
      }
    }
    else
    {
      if ( v2 != 2 )
        return sub_800AF7EC(a1);
      v7 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v7;
      if ( v7 << 16 == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        return sub_800AE2BC(a1);
      }
    }
    return sub_80026A04(a1);
  }
  v3 = *(unsigned __int8 *)(a1 + 507);
  ++*(_BYTE *)(a1 + 8);
  *(_WORD *)(a1 + 12) = 30;
  if ( v3 != 0 )
    return sub_800B4AD0(a1, 0x30u);
  else
    return sub_800B4AD0(a1, 0);
}

