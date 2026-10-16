// sub_800E4730
int __fastcall sub_800E4730(int a1)
{
  int v1; // $s0
  int v2; // $s2
  int result; // $v0
  int v4; // $s1
  int v5; // $v0
  int v6; // $v1
  int v7; // $v1
  int *v8; // $v1
  int v9; // $a1
  int v10; // $v0
  __int16 v11; // $t0
  int v12; // $v1
  char v13; // $v0
  char v14; // $a1
  char v15; // $a1
  int v16; // $v1
  int v17; // $v0
  int v18; // $v1
  int v19; // $v1
  int v20; // $v0

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  v4 = *(_DWORD *)(v2 + 380);
  if ( byte_80066CA2 != 0 )
    return result;
  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    *(_WORD *)(a1 + 6) = 1;
    sub_800BB2A4(a1, 37);
    return sub_800258F0(v1, 2u);
  }
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 )
    goto LABEL_42;
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    if ( *(__int16 *)(a1 + 110) < 35 )
      goto LABEL_7;
    if ( *(_BYTE *)(a1 + 313) == 0 )
    {
      if ( sub_800E50DC(a1) == 0 )
      {
        if ( *(char *)(v1 + 310) == BYTE2(dword_80066CC8[0]) && BYTE1(dword_80066CC8[0]) == 0 )
        {
          ++*(_BYTE *)(v1 + 7);
          sub_80024104(v1, 302);
          v6 = *(_DWORD *)(v1 + 116);
          *(_DWORD *)(v1 + 112) *= 10;
          *(_DWORD *)(v1 + 116) = 10 * v6;
          return 10 * v6;
        }
        v7 = *(_DWORD *)(v1 + 108) + *(_DWORD *)(v1 + 116);
        *(_DWORD *)(v1 + 104) += *(_DWORD *)(v1 + 112);
        *(_DWORD *)(v1 + 108) = v7;
        if ( *(unsigned __int8 *)(v2 + 399) == *(unsigned __int8 *)(v1 + 4) )
        {
          if ( *(_BYTE *)(v2 + 509) != 0 )
          {
            v11 = 64;
            if ( *(_BYTE *)(v4 + 311) == 5 )
              v11 = 8;
            v9 = (unsigned __int8)(64
                                 - sub_80026630(
                                     *(_WORD *)(v1 + 106),
                                     *(_WORD *)(v1 + 110),
                                     *(_WORD *)(v4 + 106),
                                     v11 + *(_WORD *)(v4 + 110))) >> 4;
            v10 = v9 << 16;
          }
          else
          {
            if ( *(_BYTE *)(v1 + 11) != 0 )
              v8 = dword_800E7640;
            else
              v8 = dword_800E7624;
            v9 = *((unsigned __int16 *)v8 + (*(unsigned __int16 *)(v2 + 472) >> 12));
            v10 = v9 << 16;
          }
          if ( v10 >> 16 != -1 )
          {
            v12 = *(char *)(v1 + 136);
            if ( v12 != (unsigned __int16)v9 )
            {
              if ( (v12 >= (unsigned __int16)v9 || (unsigned __int16)v9 - v12 < 9)
                && ((unsigned __int16)v9 >= v12 || v12 - (unsigned __int16)v9 >= 8) )
              {
                v13 = *(_BYTE *)(v1 + 136) + 1;
              }
              else
              {
                v13 = *(_BYTE *)(v1 + 136) - 1;
              }
              *(_BYTE *)(v1 + 136) = v13 & 0xF;
            }
          }
          if ( *(_BYTE *)(v1 + 11) != 0 )
            v14 = (8 - *(_BYTE *)(v1 + 136)) & 0xF;
          else
            v14 = *(_BYTE *)(v1 + 136);
          v15 = 16 * v14;
          v16 = (unsigned __int8)(v15 + 0x80);
          *(_DWORD *)(v1 + 112) = (SLOWORD(dword_8005A300[v16]) << 8) / 6;
          v17 = *(__int16 *)((char *)dword_8005A300 + ((4 * v16) | 2)) << 8;
          v18 = *(unsigned __int8 *)(v1 + 11);
          *(_BYTE *)(v1 + 248) = v15;
          *(_DWORD *)(v1 + 116) = v17 / 6;
          if ( v18 != 0 )
            *(_BYTE *)(v1 + 248) = v15 + 0x80;
        }
        sub_800268BC(v1, (int)off_800E7B08);
        goto LABEL_44;
      }
      goto LABEL_41;
    }
LABEL_42:
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 2u);
  }
  if ( *(__int16 *)(a1 + 110) < 35 )
  {
LABEL_7:
    *(_WORD *)(a1 + 110) = 35;
    v5 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 3);
    a1 = v1;
    if ( v5 != 0 )
      *(_DWORD *)(v5 + 128) = v1;
    goto LABEL_42;
  }
  if ( *(_BYTE *)(a1 + 313) != 0 )
    goto LABEL_42;
  if ( sub_800E50DC(a1) != 0 )
  {
LABEL_41:
    a1 = v1;
    goto LABEL_42;
  }
  v19 = *(_DWORD *)(v1 + 108) + *(_DWORD *)(v1 + 116);
  *(_DWORD *)(v1 + 104) += *(_DWORD *)(v1 + 112);
  *(_DWORD *)(v1 + 108) = v19;
LABEL_44:
  if ( (*(_WORD *)(v1 + 12) & 1) == 0 )
  {
    v20 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 5);
    if ( v20 != 0 )
      *(_DWORD *)(v20 + 128) = v1;
  }
  result = *(unsigned __int16 *)(v1 + 12) + 1;
  *(_WORD *)(v1 + 12) = result;
  return result;
}

