// sub_800E1B8C
char *__fastcall sub_800E1B8C(int a1)
{
  int v1; // $s0
  int v2; // $s1
  char v3; // $v0
  int v4; // $v1
  int v5; // $a1
  int v7; // $v1
  int v8; // $a0
  int v9; // $v1
  int v10; // $v0
  int v11; // $a1
  int v12; // $v0
  __int16 v13; // $v0
  int v14; // $v1
  int v15; // $v0
  int v16; // $v1
  __int16 v17; // $v0
  int v18; // $v1

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 128);
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v3 = *(_BYTE *)(a1 + 8);
      v4 = *(unsigned __int8 *)(a1 + 529);
      *(_BYTE *)(a1 + 543) = 0;
      *(_BYTE *)(a1 + 8) = v3 + 1;
      if ( v4 != 0 )
      {
        if ( BYTE2(dword_80066CA8) != 0 )
        {
          *(_BYTE *)(a1 + 11) = *(__int16 *)(v2 + 106) >= *(__int16 *)(a1 + 106);
          v5 = off_800E763C;
        }
        else
        {
          *(_BYTE *)(a1 + 8) = 18;
          *(_WORD *)(a1 + 12) = 120;
          v5 = off_800E793C;
        }
        return (char *)sub_800268BC(v1, v5);
      }
      if ( byte_80066CAD[1] != 0 && BYTE2(dword_80066CA8) != 0 )
      {
        *(_BYTE *)(a1 + 8) = 16;
        v7 = *(__int16 *)(a1 + 106);
        *(_WORD *)(a1 + 12) = 300;
        *(_BYTE *)(a1 + 597) = 1;
        *(_BYTE *)(a1 + 516) = 0;
        *(_BYTE *)(a1 + 11) = *(__int16 *)(v2 + 106) >= v7;
        v5 = off_800E7B30;
        return (char *)sub_800268BC(v1, v5);
      }
      *(_BYTE *)(a1 + 8) = -1;
      sub_800268BC(a1, off_800E7B20);
      return sub_800B28AC(v1);
    case 1:
      v8 = *(__int16 *)(a1 + 106);
      v9 = *(__int16 *)(v2 + 106);
      v10 = v8 - v9;
      if ( v8 - v9 < 0 )
        v10 = v9 - v8;
      if ( v10 < 64 )
      {
        ++*(_BYTE *)(v1 + 8);
        v11 = off_800E7B1C;
        goto LABEL_44;
      }
      if ( v8 >= v9 )
        v12 = *(_DWORD *)(v1 + 104) - 0x40000;
      else
        v12 = *(_DWORD *)(v1 + 104) + 0x40000;
      *(_DWORD *)(v1 + 104) = v12;
      goto LABEL_48;
    case 2:
      if ( *(char *)(a1 + 77) != -1 )
        return (char *)sub_80026A04(a1);
      *(_BYTE *)(a1 + 8) = 18;
      v13 = 180;
LABEL_47:
      *(_WORD *)(a1 + 12) = v13;
LABEL_48:
      a1 = v1;
      return (char *)sub_80026A04(a1);
    case 0x10:
      if ( *(_WORD *)(a1 + 12) == 0 )
        sub_800B28AC(a1);
      v14 = *(__int16 *)(v2 + 106);
      v15 = *(__int16 *)(v1 + 106) - v14;
      if ( v15 < 0 )
        v15 = v14 - *(__int16 *)(v1 + 106);
      if ( v15 < 64 && *(unsigned __int8 *)(v1 + 11) == *(unsigned __int8 *)(v2 + 11) )
      {
        ++*(_BYTE *)(v1 + 8);
        v5 = off_800E7B34;
        return (char *)sub_800268BC(v1, v5);
      }
      v16 = *(__int16 *)(v1 + 106);
      if ( SHIWORD(dword_80066CE8) + 448 >= v16 )
      {
        if ( v16 >= SHIWORD(dword_80066CE8) - 64 )
          goto LABEL_39;
        *(_BYTE *)(v1 + 11) = (*(_BYTE *)(v1 + 11) + 1) & 1;
        v17 = HIWORD(dword_80066CE8) - 64;
      }
      else
      {
        *(_BYTE *)(v1 + 11) = (*(_BYTE *)(v1 + 11) + 1) & 1;
        v17 = HIWORD(dword_80066CE8) + 448;
      }
      *(_WORD *)(v1 + 106) = v17;
LABEL_39:
      v18 = -196608;
      if ( *(_BYTE *)(v1 + 11) != 0 )
        v18 = 0x20000;
      *(_DWORD *)(v1 + 104) += v18 | 0x8000;
      a1 = v1;
      --*(_WORD *)(v1 + 12);
      return (char *)sub_80026A04(a1);
    case 0x11:
      if ( *(char *)(a1 + 77) == -1 )
      {
        --*(_BYTE *)(a1 + 8);
        v11 = off_800E7B30;
LABEL_44:
        sub_800268BC(v1, v11);
        a1 = v1;
      }
      return (char *)sub_80026A04(a1);
    case 0x12:
      v13 = *(_WORD *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) != 0 )
        goto LABEL_47;
      *(_BYTE *)(a1 + 8) = -1;
      sub_800B28AC(a1);
      a1 = v1;
      return (char *)sub_80026A04(a1);
    default:
      goto LABEL_48;
  }
}

