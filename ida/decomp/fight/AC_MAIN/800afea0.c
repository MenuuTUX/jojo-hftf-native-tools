// sub_800AFEA0
int __fastcall sub_800AFEA0(int a1)
{
  int v2; // $v0
  int v3; // $s1

  v2 = *(unsigned __int8 *)(a1 + 507);
  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 508) = 0;
  if ( v2 == 0 )
  {
    if ( !sub_800B02A0(a1) )
    {
      if ( sub_800B3250((_BYTE *)a1) != 0 )
        return sub_800B32B4(a1);
      if ( sub_800B3348(a1) )
        return sub_800C0AF4(a1);
      if ( sub_800B140C((_BYTE *)a1) )
        return sub_800B146C(a1);
      if ( sub_800B09DC(a1) != 0 )
        return sub_800B0ABC(a1);
      if ( sub_800B1698(a1) != 0 )
        return sub_800B1E38(a1);
      if ( sub_800B0160(a1) )
        return sub_800B0174(a1);
      if ( sub_800B1094(a1) )
        return sub_800B10C0(a1);
      if ( sub_800B0D04(a1) )
        return sub_800B0D1C((_BYTE *)a1);
      if ( *(_BYTE *)(a1 + 509) != 0 )
      {
        if ( BYTE1(dword_80066CA8) != 0 )
          return sub_800AF7EC(a1);
        goto LABEL_39;
      }
      if ( sub_800AFCE8(a1) != 0 )
      {
        if ( *(unsigned __int8 *)(a1 + 504) != *(unsigned __int8 *)(a1 + 505) )
          return sub_800AFDF8(a1);
LABEL_39:
        sub_800B4318(a1);
        return sub_80026A04(a1);
      }
      return sub_800AF7EC(a1);
    }
    return sub_800B02B4(a1);
  }
  if ( v2 != 1 )
  {
    if ( !sub_800B02A0(a1) )
    {
      if ( *(_BYTE *)(a1 + 509) != 0 )
      {
        if ( *(_BYTE *)(v3 + 506) != 1 )
          return sub_800AF7EC(a1);
        *(_BYTE *)(a1 + 504) = *(_BYTE *)(v3 + 504);
        if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 )
          return sub_800AF7EC(a1);
      }
      else
      {
        *(_BYTE *)(a1 + 504) = *(_BYTE *)(v3 + 504);
        if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100
          || *(unsigned __int8 *)(v3 + 504) != *(unsigned __int8 *)(v3 + 505) )
        {
          return sub_800AF7EC(a1);
        }
      }
      goto LABEL_39;
    }
    return sub_800B02B4(a1);
  }
  if ( *(_BYTE *)(a1 + 311) == 6 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
  }
  else
  {
    if ( *(_BYTE *)(v3 + 506) != 1 )
      return sub_800AF7EC(a1);
    sub_800BB7BC(a1);
  }
  return sub_80026A04(a1);
}

