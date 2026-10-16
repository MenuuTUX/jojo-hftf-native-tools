// sub_800E4298
int __fastcall sub_800E4298(int a1)
{
  int v1; // $s1
  int v2; // $s2
  int result; // $v0
  int v4; // $v1
  int v5; // $v1
  int *v6; // $a1
  int v7; // $v1
  int v8; // $v0
  char v9; // $v0
  int v10; // $v1
  int v11; // $a0
  int v12; // $s0
  __int16 *v13; // $v0
  int v14; // $v0
  int v15; // $v0
  int v16; // $v1

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 128);
  if ( byte_80066CA2 != 0 )
  {
    if ( *(_BYTE *)(v2 + 5) != 1
      || *(_BYTE *)(v2 + 6) != 0 && *(_BYTE *)(v2 + 6) != 2
      || (result = BYTE1(dword_80066CA8), BYTE1(dword_80066CA8) != 0) )
    {
      v4 = *(unsigned __int8 *)(a1 + 23);
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
      if ( v4 != 0 )
        return sub_80025A50(a1, 2u);
    }
    return result;
  }
  v5 = *(unsigned __int8 *)(a1 + 6);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    if ( v5 != 1 )
    {
      result = 16711680;
      if ( v5 != 2 )
        return result;
      if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100 )
      {
        if ( *(__int16 *)(a1 + 110) >= 35 )
        {
          if ( *(_BYTE *)(a1 + 313) == 0 )
          {
            if ( sub_800E50D8(a1) != 0 || *(_BYTE *)(v1 + 313) != 0 )
            {
              ++*(_BYTE *)(v1 + 5);
              sub_80025A50(v1, 2u);
            }
            result = *(_DWORD *)(v1 + 104) + *(_DWORD *)(v1 + 112);
            v16 = *(_DWORD *)(v1 + 108) + *(_DWORD *)(v1 + 116);
            *(_DWORD *)(v1 + 104) = result;
            *(_DWORD *)(v1 + 108) = v16;
            return result;
          }
        }
        else
        {
          *(_WORD *)(a1 + 110) = 35;
          v15 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 3);
          a1 = v1;
          if ( v15 != 0 )
            *(_DWORD *)(v15 + 128) = v1;
        }
      }
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 2u);
    }
    if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100 )
    {
      ++*(_BYTE *)(a1 + 6);
      sub_800BB2A4(a1, 37);
      sub_800258F0(v1, 2u);
      v13 = (__int16 *)((char *)dword_8005A300 + ((4 * (unsigned __int8)(16 * *(_BYTE *)(v1 + 138) + 0x80)) | 2));
      *(_DWORD *)(v1 + 112) = SLOWORD(dword_8005A300[(unsigned __int8)(16 * *(_BYTE *)(v1 + 138) + 0x80)]) << 8;
      *(_DWORD *)(v1 + 116) = *v13 << 8;
      v14 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 1);
      if ( v14 != 0 )
        *(_DWORD *)(v14 + 128) = v1;
      return (int)sub_80024104(v1, 302);
    }
LABEL_28:
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  if ( *(_BYTE *)(v2 + 5) != 1 || *(_BYTE *)(v2 + 6) != 0 && *(_BYTE *)(v2 + 6) != 2 || BYTE1(dword_80066CA8) != 0 )
    goto LABEL_28;
  if ( *(_WORD *)(a1 + 12) == 0 )
  {
    if ( *(_BYTE *)(a1 + 4) != 0 )
    {
      if ( *(_BYTE *)(a1 + 4) == 1 )
        v6 = dword_800E74B0;
      else
        v6 = dword_800E7444;
    }
    else
    {
      v6 = dword_800E7524;
    }
    v7 = *(__int16 *)(a1 + 14);
    *(_WORD *)(a1 + 106) = *((_WORD *)v6 + 3 * v7);
    *(_WORD *)(a1 + 110) = *((_WORD *)v6 + 3 * v7 + 1) + 35;
    v8 = *((unsigned __int16 *)v6 + 3 * v7 + 2);
    *(_WORD *)(a1 + 12) = v8;
    if ( v8 << 16 == 0 )
    {
      v9 = *(_BYTE *)(a1 + 6);
      *(_BYTE *)(a1 + 19) = 1;
      *(_BYTE *)(a1 + 1) = 1;
      v10 = *(__int16 *)(a1 + 14);
      *(_BYTE *)(a1 + 6) = v9 + 1;
      v11 = *(__int16 *)(a1 + 14);
      *(_WORD *)(v1 + 106) = HIWORD(dword_80066CE8) + *((_WORD *)v6 + 3 * v10);
      *(_WORD *)(v1 + 110) = *((_WORD *)v6 + 3 * v11 + 1) + 35;
      *(_WORD *)(v1 + 106) += (sub_80025BF8() & 7) - 4;
      *(_WORD *)(v1 + 110) += (sub_80025BF8() & 7) - 4;
      return sub_80029714((unsigned __int8 *)v2, 0xDu, 8);
    }
    if ( *(_BYTE *)(a1 + 136) == 0 )
    {
      v12 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 7);
      if ( v12 != 0 )
      {
        sub_80024104(v1, 291);
        *(_DWORD *)(v12 + 128) = v1;
        sub_80029714((unsigned __int8 *)v2, 0xDu, 8);
      }
    }
    ++*(_WORD *)(v1 + 14);
  }
  result = *(unsigned __int16 *)(v1 + 12) - 1;
  *(_WORD *)(v1 + 12) = result;
  return result;
}

