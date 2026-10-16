// sub_800FB9D8
int __fastcall sub_800FB9D8(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(*(_DWORD *)(v2 + 128) + 506) != 19 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  v4 = *(unsigned __int8 *)(a1 + 6);
  --*(_WORD *)(a1 + 12);
  if ( v4 == 0 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      if ( SHIWORD(dword_80066CE8) + 96 < *(__int16 *)(a1 + 106) )
        goto LABEL_8;
    }
    else if ( *(__int16 *)(a1 + 106) < SHIWORD(dword_80066CE8) + 288 )
    {
LABEL_8:
      ++*(_BYTE *)(a1 + 6);
      sub_800268BC(a1, (int)off_800FC6DC);
    }
  }
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  return sub_80026A04(a1);
}

