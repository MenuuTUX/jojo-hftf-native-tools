// sub_800FB334
int __fastcall sub_800FB334(int a1)
{
  int v2; // $s2
  _BYTE *v3; // $s1
  int result; // $v0
  int v5; // $v1
  char v6; // $v0
  __int16 v7; // $v1
  char v8; // $v0
  int v9; // $v1
  int v10; // $a0
  int v11; // $a2
  int *v12; // $v0
  int v13; // $a2
  int v14; // $a1
  int *v15; // $v0
  int v16; // $a2
  int *v17; // $v0
  __int16 *v18; // $s1
  int v19; // $v1
  int v20; // $v1
  int v21; // $v1
  int v22; // $a0
  int v23; // $a0
  int v24; // $v1
  int v25; // $v1
  int v26; // $v1
  int v27; // $v1
  char v28; // $a1
  char v29; // $a1
  char v30; // $v1
  int v31; // $v0
  char v32; // $a1
  int v33; // $v0
  bool v34; // dc
  char v35; // $v0
  int v36; // $v1
  __int16 v37; // $v0
  int v38; // $v1
  int v39; // $v1
  int *v40; // $a1
  int v41; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = (_BYTE *)(a1 + 396);
  if ( (unsigned int)*(unsigned __int8 *)(a1 + 78) - 24 < 2 && (byte_80066C60 & 3) == 0 )
    sub_800FCAF0(a1, 20, 0);
  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v5 = *(unsigned __int8 *)(a1 + 518);
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      if ( v5 != 16 )
      {
        v7 = *(_WORD *)(a1 + 132);
        *(_BYTE *)(a1 + 263) = 32;
        *(_WORD *)(a1 + 30) = v7;
        goto LABEL_9;
      }
      v6 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 263) = 32;
      *(_BYTE *)(a1 + 8) = v6 + 1;
      *(_BYTE *)(v2 + 263) = 32;
      return sub_800FC620(a1, *(unsigned __int8 *)(a1 + 519));
    case 1:
      *(_BYTE *)(a1 + 263) = 32;
      *(_BYTE *)(v2 + 263) = 32;
      result = sub_800FC654(a1, *(unsigned __int8 *)(a1 + 519));
      if ( result != 0 )
      {
LABEL_9:
        v8 = sub_800FC58C(a1);
        v9 = *(__int16 *)(a1 + 110);
        *(_BYTE *)(a1 + 11) = v8;
        if ( v9 == 35 )
        {
          v10 = a1;
          *(_BYTE *)(a1 + 519) = 0;
          v16 = *(unsigned __int8 *)(a1 + 519);
          *(_BYTE *)(a1 + 8) = 2;
          *(_BYTE *)(a1 + 9) = 0;
          v17 = (int *)(&off_80102C84 + v16);
          v13 = 2 * v16;
          v14 = *v17;
          v15 = dword_800FFCE4;
        }
        else
        {
          *(_BYTE *)(a1 + 519) = 1;
          *(_BYTE *)(a1 + 8) = 3;
          *(_BYTE *)(a1 + 9) = 3;
          v10 = a1;
          v11 = *(unsigned __int8 *)(a1 + 519);
          *(_WORD *)(a1 + 12) = *((unsigned __int8 *)dword_800FFD2C + v11);
          v12 = (int *)(&off_80102C84 + v11 + 3);
          v13 = 2 * v11;
          v14 = *v12;
          v15 = dword_800FFCFC;
        }
        v18 = (__int16 *)&v15[v13];
        sub_800268BC(v10, v14);
        return sub_800F8C44(a1, v18);
      }
      return result;
    case 2:
      v19 = *(unsigned __int8 *)(a1 + 518);
      *(_BYTE *)(a1 + 263) = 32;
      if ( v19 == 16 )
        *(_BYTE *)(v2 + 263) = 32;
      sub_80026A04(a1);
      result = *(char *)(a1 + 77);
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        *(_BYTE *)(a1 + 8) = result;
      }
      return result;
    case 3:
      v20 = *(unsigned __int8 *)(a1 + 518);
      *(_BYTE *)(a1 + 263) = 32;
      if ( v20 == 16 )
        *(_BYTE *)(v2 + 263) = 32;
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      v21 = *(unsigned __int8 *)(a1 + 519);
      v22 = *(unsigned __int8 *)(a1 + 9) + v21;
      if ( v22 < 3 )
      {
        v23 = (unsigned __int16)a333_0[v21];
        result = v23 << 16;
        if ( *(int *)(a1 + 116) >= 0 )
          return result;
        v24 = *(__int16 *)(a1 + 110);
        result = (__int16)v23 < v24;
        if ( (__int16)v23 < v24 )
          return result;
        *(_DWORD *)(a1 + 108) = 0;
        *(_WORD *)(a1 + 110) = v23;
        goto LABEL_29;
      }
      result = v22 < 6;
      if ( v22 < 6 )
      {
        if ( *(_WORD *)(a1 + 12) != 0 )
          --*(_WORD *)(a1 + 12);
        result = *(__int16 *)(a1 + 110) < 172;
        if ( *(__int16 *)(a1 + 110) < 172 )
        {
          if ( *(_WORD *)(a1 + 12) == 0 || (v25 = *(_DWORD *)(a1 + 108), result = v25 > 2293759, v25 <= 2293759) )
          {
LABEL_29:
            *(_BYTE *)(a1 + 1) = 1;
            ++*(_BYTE *)(a1 + 8);
            *(_DWORD *)(a1 + 112) = word_800FFD14 << 8;
            v26 = *(unsigned __int8 *)(a1 + 11);
            *(_DWORD *)(a1 + 120) = word_800FFD16 << 8;
            if ( v26 == 0 )
            {
              v27 = -*(_DWORD *)(a1 + 120);
              *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
              *(_DWORD *)(a1 + 120) = v27;
            }
            *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800FFD38;
            *(_WORD *)(a1 + 14) = (unsigned __int8)byte_800FFD39;
            v3[14] = 0;
            v3[15] = 0;
            v3[16] = 0;
            v3[17] = 0;
            sub_800268BC(a1, off_80102C9C);
            if ( *(_BYTE *)(a1 + 518) == 17 )
              v28 = 99;
            else
              v28 = 101;
            sub_800BB2A4(a1, v28);
            sub_800BB530(v2, 1u);
            sub_800BC074(a1, -34, 33);
            return (int)sub_80024104(a1, 264);
          }
        }
      }
      return result;
    case 4:
      if ( (byte_80066C60 & 3) == 0 )
        sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 313) != 0 )
      {
        *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 120);
        v3[14] = 1;
      }
      else
      {
        *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      }
      v29 = 101;
      if ( *(_BYTE *)(a1 + 518) == 17 )
        v29 = 99;
      v30 = v3[14];
      v31 = *(unsigned __int16 *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v31;
      v32 = v29 + v30;
      if ( v31 << 16 == 0 )
      {
        sub_800BB2A4(a1, v32);
        *(_WORD *)(a1 + 14) = (unsigned __int8)byte_800FFD39;
        v3[15] = 0;
      }
      v33 = (unsigned __int8)v3[17];
      v34 = v33 == 0;
      v35 = v33 - 1;
      if ( !v34 )
      {
        v3[17] = v35;
        goto LABEL_53;
      }
      if ( *(_BYTE *)(a1 + 11) != 0 )
      {
        if ( *(__int16 *)(a1 + 106) < SHIWORD(dword_80066CE8) + 352 )
          goto LABEL_53;
      }
      else if ( SHIWORD(dword_80066CE8) + 32 < *(__int16 *)(a1 + 106) )
      {
        goto LABEL_53;
      }
      v36 = (unsigned __int8)v3[16];
      v3[17] = 4;
      if ( v36 != 0 )
      {
        sub_8002B450(4, 1);
      }
      else
      {
        sub_8002B450(14, 3);
        v3[16] = 1;
      }
LABEL_53:
      v37 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v37;
      if ( v37 == (unsigned __int8)byte_800FFD3A )
        sub_80024104(a1, 288);
      result = *(__int16 *)(a1 + 12);
      if ( *(_WORD *)(a1 + 12) == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 112) = word_800FFD1C << 8;
        *(_DWORD *)(a1 + 120) = word_800FFD1E << 8;
        *(_DWORD *)(a1 + 116) = word_800FFD20 << 8;
        v38 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 124) = word_800FFD22 << 8;
        if ( v38 == 0 )
        {
          v39 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v39;
        }
        v40 = (int *)off_80102CA0;
        return sub_800268BC(a1, (int)v40);
      }
      return result;
    case 5:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      v34 = !sub_800B2738(a1);
      result = 32;
      if ( !v34 )
      {
        v41 = *(unsigned __int8 *)(a1 + 518);
        *(_BYTE *)(a1 + 8) = 32;
        *(_DWORD *)(a1 + 108) = 2293760;
        if ( v41 == 16 )
          v40 = (int *)off_80102CA8;
        else
          v40 = (int *)off_80102CA4;
        return sub_800268BC(a1, (int)v40);
      }
      return result;
    case 0x20:
      if ( *(_BYTE *)(a1 + 518) == 16 )
        nullsub_66(a1);
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 0;
        if ( *(_BYTE *)(a1 + 518) == 16 )
          return sub_800F9920(a1);
        else
          return sub_800C1F38(a1);
      }
      return result;
    default:
      return result;
  }
}

