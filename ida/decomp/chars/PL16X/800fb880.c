// sub_800FB880
int __fastcall sub_800FB880(int a1)
{
  int result; // $v0
  int v3; // $v1
  int v4; // $v0
  int v5; // $v0
  int v6; // $v0

  if ( *(_BYTE *)(*(_DWORD *)(a1 + 128) + 506) != 19 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  v3 = *(unsigned __int8 *)(a1 + 6);
  --*(_WORD *)(a1 + 12);
  if ( v3 != 0 )
  {
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      v5 = sub_80025548(*(_BYTE *)(a1 + 256) + 4, 2, 7);
      if ( v5 != 0 )
      {
        *(_DWORD *)(v5 + 128) = a1;
        *(_BYTE *)(v5 + 4) = 0;
      }
      v6 = sub_80025548(*(_BYTE *)(a1 + 256) + 4, 2, 7);
      if ( v6 != 0 )
      {
        *(_DWORD *)(v6 + 128) = a1;
        *(_BYTE *)(v6 + 4) = 1;
      }
    }
    return sub_80026A04(a1);
  }
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    if ( SHIWORD(dword_80066CE8) + 96 >= *(__int16 *)(a1 + 106) )
    {
      v4 = *(_DWORD *)(a1 + 104) + 0x20000;
LABEL_10:
      *(_DWORD *)(a1 + 104) = v4;
      return sub_80026A04(a1);
    }
  }
  else if ( *(__int16 *)(a1 + 106) >= SHIWORD(dword_80066CE8) + 288 )
  {
    v4 = *(_DWORD *)(a1 + 104) - 0x20000;
    goto LABEL_10;
  }
  ++*(_BYTE *)(a1 + 6);
  sub_800268BC(a1, (int)off_800FC6D8);
  return sub_80026A04(a1);
}

