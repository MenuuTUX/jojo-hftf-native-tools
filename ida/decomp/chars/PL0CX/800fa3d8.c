// sub_800FA3D8
int __fastcall sub_800FA3D8(int a1)
{
  int v2; // $s3
  int v3; // $s2
  unsigned int v4; // $s1
  int result; // $v0
  int v6; // $v0
  int v7; // $v0
  char v8; // $v0
  __int16 v9; // $a0
  int v10; // $a1
  int v11; // $v1
  int v12; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = a1 + 136;
  *(_BYTE *)(a1 + 1) = 1;
  sub_80026A04(a1);
  v4 = *(unsigned __int8 *)(a1 + 7);
  result = v4 < 2;
  if ( v4 == 1 )
  {
    v7 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v7;
    result = v7 << 16;
    if ( result == 0 )
    {
      v8 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 14) = 0;
      *(_BYTE *)(a1 + 7) = v8 + 1;
      sub_800FB00C(a1, dword_800FBEAC);
      sub_800258F0(a1, 2u);
      *(_BYTE *)(v3 + 2) = 1;
      return (int)sub_80024104(a1, 290);
    }
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 7) >= 2u )
    {
      result = 2;
      if ( v4 != 2 )
        return result;
      v9 = *(_WORD *)(a1 + 14);
      v10 = *((unsigned __int8 *)dword_800FBEB8 + ((unsigned __int8)v9 >> 4));
      *(_WORD *)(a1 + 14) = (unsigned __int8)(v9 + byte_800FBEB4[v10 + 2]);
      if ( v10 != 0 )
        v11 = *(_DWORD *)(a1 + 120);
      else
        v11 = *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 104) += v11;
      v12 = *(__int16 *)((char *)dword_800FB9DC + ((4 * *(__int16 *)(a1 + 14)) | 2));
      *(_DWORD *)(a1 + 116) = v12;
      *(_DWORD *)(a1 + 108) = 20480 * v12 + 7536640;
      if ( *(_BYTE *)(v2 + 11) != 0 )
      {
        result = SHIWORD(dword_80066CE8);
        if ( *(__int16 *)(a1 + 106) - SHIWORD(dword_80066CE8) < 497 )
          return result;
      }
      else
      {
        result = SHIWORD(dword_80066CE8);
        if ( *(__int16 *)(a1 + 106) - SHIWORD(dword_80066CE8) >= -112 )
          return result;
      }
      return (int)sub_800F9A24(a1);
    }
    if ( *(_BYTE *)(a1 + 7) == 0 )
    {
      sub_800B428C((_DWORD *)a1);
      v6 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v6;
      result = v6 << 16;
      if ( result == 0 )
      {
        ++*(_BYTE *)(a1 + 7);
        result = (unsigned __int8)byte_800FBEB5;
        *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800FBEB5;
      }
    }
  }
  return result;
}

