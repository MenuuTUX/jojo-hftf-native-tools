// sub_800E642C
int __fastcall sub_800E642C(int a1)
{
  int v1; // $a1
  int result; // $v0
  int v3; // $v1
  char v4; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(*(_DWORD *)(v1 + 128) + 506) != 19 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  v3 = *(unsigned __int8 *)(a1 + 6);
  --*(_WORD *)(a1 + 12);
  if ( v3 == 0 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      if ( SHIWORD(dword_80066CE8) + 320 < *(__int16 *)(a1 + 106) )
        goto LABEL_8;
    }
    else if ( *(__int16 *)(a1 + 106) < SHIWORD(dword_80066CE8) + 64 )
    {
LABEL_8:
      v4 = *(_BYTE *)(a1 + 5);
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)(a1 + 5) = v4 + 1;
    }
    *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  }
  return sub_80026A04(a1);
}

