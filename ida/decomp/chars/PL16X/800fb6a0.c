// sub_800FB6A0
int __fastcall sub_800FB6A0(int a1)
{
  int v2; // $s2
  int v3; // $v0
  int v4; // $s1
  int result; // $v0
  int v6; // $v1
  int v7; // $v0
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1
  int v11; // $v0
  int v12; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 128);
  v4 = *(_DWORD *)(v3 + 380);
  if ( *(_BYTE *)(v3 + 506) != 19 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  v6 = *(unsigned __int8 *)(a1 + 6);
  --*(_WORD *)(a1 + 12);
  if ( v6 != 0 )
  {
    if ( v6 == 1 )
    {
      v8 = *(__int16 *)(a1 + 106);
      v9 = *(__int16 *)(v4 + 106) - v8;
      if ( v9 < 0 )
        v9 = v8 - *(__int16 *)(v4 + 106);
      if ( v9 < 64 )
      {
        v10 = *(__int16 *)(a1 + 110);
        v11 = *(__int16 *)(v4 + 110) - v10;
        if ( v11 < 0 )
          v11 = v10 - *(__int16 *)(v4 + 110);
        if ( v11 < 64 )
        {
          *(_BYTE *)(a1 + 6) = 2;
          *(_BYTE *)(a1 + 50) = *(_BYTE *)(v4 + 50) - 1;
        }
      }
      v12 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 108) = v12;
    }
    return sub_80026A04(a1);
  }
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    if ( SHIWORD(dword_80066CE8) + 320 < *(__int16 *)(a1 + 106) )
      goto LABEL_10;
  }
  else if ( *(__int16 *)(a1 + 106) < SHIWORD(dword_80066CE8) + 64 )
  {
LABEL_10:
    ++*(_BYTE *)(a1 + 6);
    sub_800268BC(a1, off_800FC6C8);
    v7 = (unsigned __int8)sub_80026630(
                            *(_WORD *)(a1 + 106),
                            *(_WORD *)(a1 + 110),
                            *(_WORD *)(v4 + 106),
                            *(_WORD *)(v4 + 110));
    *(_DWORD *)(a1 + 112) = *(__int16 *)((char *)dword_8005A300 + ((4 * v7) | 2)) << 8;
    *(_DWORD *)(a1 + 116) = SLOWORD(dword_8005A300[v7]) << 8;
  }
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  return sub_80026A04(a1);
}

