// sub_800F64C8
int __fastcall sub_800F64C8(int a1)
{
  int v2; // $s1
  int v3; // $s3
  int v4; // $s2
  int result; // $v0
  int v6; // $v0
  int v7; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 380);
  v4 = *(_DWORD *)(v2 + 128);
  if ( *(_BYTE *)(a1 + 507) == 2 && *(_WORD *)(a1 + 110) == 35 )
    return sub_800AF7EC(a1);
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      if ( *(_BYTE *)(v2 + 506) != 8 )
        sub_800AF7EC(a1);
      if ( *(_BYTE *)(v4 + 354) != 0
        && *(_BYTE *)(v3 + 355) != 0
        && (byte_80066C61 & 1) == 0
        && (*(_WORD *)(a1 + 470) & 0xB0) != 0 )
      {
        sub_80024104(a1, 293);
        v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 8);
        if ( v7 != 0 )
          *(_DWORD *)(v7 + 128) = v2;
      }
      return sub_80026A04(a1);
    }
    else
    {
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
        return sub_800B2744(a1);
    }
  }
  else if ( *(_BYTE *)(a1 + 507) == 2 )
  {
    v6 = *(_DWORD *)(a1 + 124);
    *(_BYTE *)(a1 + 7) = 2;
    if ( v6 > 0 )
      *(_DWORD *)(a1 + 124) = -32768;
    return sub_800B4AD0(a1, 0xBu);
  }
  else
  {
    ++*(_BYTE *)(a1 + 8);
    return sub_800268BC(a1, (int)off_800FFB98);
  }
  return result;
}

