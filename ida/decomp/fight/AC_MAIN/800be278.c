// sub_800BE278
int __fastcall sub_800BE278(int a1)
{
  int v2; // $s1
  int result; // $v0
  char v4; // $v1
  char v5; // $v0
  char v6; // $v1
  __int16 v7; // $v0
  int v8; // $v0
  int v9; // $v0
  __int16 *v10; // $v1
  __int16 v11; // $v0
  char v12; // $a2
  int v13; // $v1
  __int16 v14; // $v0
  __int16 v15; // $v0
  unsigned __int16 v16; // $v0
  unsigned __int16 v17; // $v0
  int v18; // $v0
  __int16 v19; // $v0
  unsigned __int16 v20; // $v0
  unsigned __int16 v21; // $v0
  char v22; // $v0
  int v23; // $v1
  __int16 v24; // $v0
  int v25; // $v1
  char v26; // $v0
  int v27; // $v1
  int v28; // $v1
  char v29; // $v0
  char v30; // $a1
  __int16 v31; // $v1

  *(_BYTE *)(a1 + 263) = 3;
  v2 = *(_DWORD *)(a1 + 264);
  result = -2146828288;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      sub_800BC654(a1, 24);
      ++*(_BYTE *)(a1 + 8);
      sub_800BCC04(a1, 85);
      *(_BYTE *)(a1 + 513) = 1;
      sub_800B98C4(a1);
      *(_BYTE *)(a1 + 176) = -125;
      *(_BYTE *)(a1 + 232) = 0x80;
      *(_BYTE *)(a1 + 228) = 0x80;
      *(_BYTE *)(a1 + 224) = 0x80;
      *(_BYTE *)(a1 + 248) = 0;
      *(_BYTE *)(a1 + 247) = 0;
      *(_BYTE *)(a1 + 246) = 0;
      *(_WORD *)(a1 + 240) = 63;
      *(_WORD *)(a1 + 238) = 63;
      *(_BYTE *)(a1 + 184) = 0;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( *(char *)(a1 + 325) <= 0 )
      {
        sub_80024104(v2, 294);
        v6 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 180) = 0;
        *(_DWORD *)(a1 + 12) = 3;
        *(_BYTE *)(a1 + 8) = v6 + 1;
        return 3;
      }
      else
      {
        v4 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
        v5 = *(_BYTE *)(a1 + 325);
        *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
        *(_BYTE *)(a1 + 325) = v5 - 1;
        result = *(unsigned __int16 *)(a1 + 180) + v4;
        *(_WORD *)(a1 + 180) = result;
      }
      return result;
    case 2:
      if ( (byte_80066C61 & 1) != 0 )
        v7 = *(_WORD *)(a1 + 132) + 4;
      else
        v7 = *(_WORD *)(a1 + 132);
      *(_WORD *)(a1 + 30) = v7;
      if ( SLOBYTE(a848040[*(__int16 *)(a1 + 14)]) == -1 )
      {
        result = *(unsigned __int8 *)(a1 + 8) + 1;
LABEL_26:
        *(_BYTE *)(a1 + 8) = result;
      }
      else
      {
        v8 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v8;
        result = v8 << 16;
        if ( result == 0 )
        {
          v9 = *(__int16 *)(a1 + 14);
          *(_WORD *)(a1 + 12) = 2;
          v10 = &a848040[*(__int16 *)(a1 + 14)];
          *(_WORD *)(a1 + 238) = a848040[v9];
          LOWORD(v10) = *v10;
          result = *(unsigned __int16 *)(a1 + 14) + 1;
          *(_WORD *)(a1 + 14) = result;
          *(_WORD *)(a1 + 240) = (_WORD)v10;
        }
      }
      return result;
    case 3:
      if ( (byte_80066C61 & 1) != 0 )
        v11 = *(_WORD *)(a1 + 132) + 4;
      else
        v11 = *(_WORD *)(a1 + 132);
      *(_WORD *)(a1 + 30) = v11;
      v12 = 8;
      v13 = *(char *)(a1 + 310);
      ++*(_BYTE *)(a1 + 8);
      if ( v13 != 0 )
        v12 = 7;
      v14 = *(_WORD *)(a1 + 132);
      *(_BYTE *)(a1 + 177) = v12;
      *(_WORD *)(a1 + 30) = v14 + 5;
      return sub_800B4AD0(a1, 8u);
    case 4:
      if ( (byte_80066C61 & 1) != 0 )
        v15 = *(_WORD *)(a1 + 132) + 4;
      else
        v15 = *(_WORD *)(a1 + 132) + 5;
      *(_WORD *)(a1 + 30) = v15;
      v16 = *(_WORD *)(a1 + 238) + 8;
      *(_WORD *)(a1 + 238) = v16;
      if ( v16 >= 0x61u )
        *(_WORD *)(a1 + 238) = 96;
      v17 = *(_WORD *)(a1 + 240) + 8;
      *(_WORD *)(a1 + 240) = v17;
      result = v17 < 0x60u;
      if ( result != 0 )
        return result;
      v18 = *(unsigned __int8 *)(a1 + 8);
      *(_WORD *)(a1 + 240) = 96;
      result = v18 + 1;
      goto LABEL_26;
    case 5:
      if ( (byte_80066C61 & 1) != 0 )
        v19 = *(_WORD *)(a1 + 132) + 4;
      else
        v19 = *(_WORD *)(a1 + 132) + 5;
      *(_WORD *)(a1 + 30) = v19;
      v20 = *(_WORD *)(a1 + 238) - 8;
      *(_WORD *)(a1 + 238) = v20;
      if ( v20 < 0x3Fu )
        *(_WORD *)(a1 + 238) = 63;
      v21 = *(_WORD *)(a1 + 240) - 8;
      *(_WORD *)(a1 + 240) = v21;
      result = v21 < 0x40u;
      if ( result != 0 )
      {
        *(_WORD *)(a1 + 240) = 63;
        *(_DWORD *)(a1 + 112) = 0x20000;
        v22 = *(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 116) = 557056;
        *(_DWORD *)(a1 + 124) = -30720;
        v23 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 8) = v22 + 1;
        v24 = *(_WORD *)(a1 + 132);
        *(_DWORD *)(a1 + 120) = 0;
        *(_WORD *)(a1 + 30) = v24 + 5;
        if ( v23 != 0 )
        {
          v25 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v25;
        }
        return sub_800B4AD0(a1, 8u);
      }
      return result;
    case 6:
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
      {
        v26 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 8) = v26 + 1;
        sub_80024564(a1);
        v27 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 112) = 0x20000;
        *(_DWORD *)(a1 + 116) = 0x40000;
        result = -30720;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 124) = -30720;
        if ( v27 != 0 )
        {
          result = -*(_DWORD *)(a1 + 112);
          v28 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = result;
          *(_DWORD *)(a1 + 120) = v28;
        }
      }
      return result;
    case 7:
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
      {
        v29 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 8) = v29 + 1;
        sub_80024564(a1);
        v30 = *(_BYTE *)(a1 + 186);
        v31 = *(_WORD *)(a1 + 132);
        *(_WORD *)(a1 + 600) = 300;
        *(_BYTE *)(a1 + 176) = v30;
        *(_WORD *)(a1 + 30) = v31 + 5;
        return sub_800AF7EC(a1);
      }
      return result;
    default:
      return result;
  }
}

