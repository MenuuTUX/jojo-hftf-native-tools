// sub_800E5D84
int __fastcall sub_800E5D84(int a1)
{
  int result; // $v0
  int v3; // $v1
  int v4; // $v0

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
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v4 = *(_DWORD *)(a1 + 104) + 4096;
    else
      v4 = *(_DWORD *)(a1 + 104) - 4096;
    goto LABEL_13;
  }
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    if ( SHIWORD(dword_80066CE8) + 320 >= *(__int16 *)(a1 + 106) )
    {
      v4 = *(_DWORD *)(a1 + 104) + 0x40000;
LABEL_13:
      *(_DWORD *)(a1 + 104) = v4;
      return sub_80026A04(a1);
    }
  }
  else if ( *(__int16 *)(a1 + 106) >= SHIWORD(dword_80066CE8) + 64 )
  {
    v4 = *(_DWORD *)(a1 + 104) - 0x40000;
    goto LABEL_13;
  }
  ++*(_BYTE *)(a1 + 6);
  sub_800268BC(a1, (int)off_800E6ECC);
  return sub_80026A04(a1);
}

