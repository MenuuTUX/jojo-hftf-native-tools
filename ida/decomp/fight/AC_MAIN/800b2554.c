// sub_800B2554
int __fastcall sub_800B2554(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int result; // $v0
  int v5; // $a0
  int v6; // $v0

  v2 = *(_DWORD *)(a1 + 264);
  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 521) = 1;
  if ( v2 == 0 )
    return sub_800AF7EC(a1);
  v5 = *(unsigned __int8 *)(a1 + 507);
  if ( *(_BYTE *)(a1 + 507) != 0 )
  {
    if ( v5 == 1 )
      sub_800BB708(a1);
    return sub_80026A04(a1);
  }
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_BYTE *)(v2 + 11) != 0 )
    {
      if ( *(__int16 *)(a1 + 106) < *(__int16 *)(v2 + 106) )
        return sub_800AF7EC(a1);
    }
    else if ( *(__int16 *)(v2 + 106) < *(__int16 *)(a1 + 106) )
    {
      return sub_800AF7EC(a1);
    }
    v6 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v6;
    if ( v6 << 16 == 0 )
      return sub_800AF7EC(a1);
    return sub_80026A04(a1);
  }
  *(_BYTE *)(a1 + 7) = 1;
  *(_WORD *)(a1 + 12) = 16;
  sub_800B4FCC(a1);
  sub_800C6FF8(a1);
  sub_80024104(a1, 107);
  sub_80024104(a1, 263);
  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    result = *(_WORD *)(a1 + 460) & 0x4000;
    if ( (*(_WORD *)(a1 + 460) & 0x4000) == 0 )
    {
      *(_BYTE *)(a1 + 508) = 0;
      sub_800B4AD0(a1, 0x1Bu);
      result = *(unsigned __int8 *)(*(_DWORD *)(a1 + 304) + 52);
      if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 52) == 0 )
      {
        *(_BYTE *)(v3 + 508) = 0;
        return sub_800B4AD0(v3, 0x1Bu);
      }
    }
  }
  else
  {
    result = *(_WORD *)(a1 + 460) & 0x4000;
    if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
    {
      *(_BYTE *)(a1 + 508) = 1;
      sub_800B4AD0(a1, 0x1Eu);
      result = *(unsigned __int8 *)(*(_DWORD *)(a1 + 304) + 52);
      if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 52) == 0 )
      {
        *(_BYTE *)(v3 + 508) = 1;
        return sub_800B4AD0(v3, 0x1Eu);
      }
    }
  }
  return result;
}

