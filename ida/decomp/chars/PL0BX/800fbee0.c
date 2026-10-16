// sub_800FBEE0
int __fastcall sub_800FBEE0(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int v4; // $v1
  int result; // $v0
  bool v6; // dc

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 372);
  sub_80026A04(a1);
  if ( byte_80066CAD[1] != 0 )
    *(_WORD *)(a1 + 256) = 0;
  if ( byte_80066CA2 == 0 && (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 || *(_BYTE *)(a1 + 137) != 0 )
  {
    *(_WORD *)(a1 + 256) = 0;
    *(_BYTE *)(a1 + 137) = 1;
  }
  if ( *(_BYTE *)(a1 + 136) != 0 )
    --*(_BYTE *)(a1 + 136);
  if ( byte_80066CA2 == 0 || *(_BYTE *)(a1 + 136) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 108) = v3;
  }
  if ( sub_800FC730(a1) != 0 )
    goto LABEL_15;
  if ( byte_80066CA2 != 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 313);
    if ( v4 == 2 )
    {
LABEL_15:
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
      return result;
    }
  }
  else
  {
    v4 = *(unsigned __int8 *)(a1 + 313);
  }
  if ( v4 == 3 )
    return sub_800FC6B8(a1);
  if ( v4 == 5 )
    return sub_800FC6B8(a1);
  result = 1;
  if ( *(__int16 *)(a1 + 110) < 35 )
    return sub_800FC6B8(a1);
  if ( v4 != 1 )
    return result;
  v6 = (sub_80025BF8() & 7) == 0;
  result = 2;
  if ( v6 )
    return sub_800FC6B8(a1);
  *(_BYTE *)(a1 + 6) = 2;
  *(_WORD *)(a1 + 12) = 3;
  return result;
}

