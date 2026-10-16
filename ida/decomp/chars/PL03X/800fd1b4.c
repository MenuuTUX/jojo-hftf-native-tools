// sub_800FD1B4
void __fastcall sub_800FD1B4(int a1)
{
  int v2; // $s3
  char v3; // $v0
  int v4; // $v1
  int v5; // $v0
  char v6; // $v0
  unsigned int v7; // $v1
  __int16 v8; // $v0
  int *v9; // $v0
  int v10; // $v1
  __int16 v11; // $v0
  __int16 v12; // $v0
  char v13; // $v0
  __int16 v14; // $v1
  int v15; // $v0
  char v16; // $v0
  char v17; // $v0
  int v18; // $v1
  int v19; // $a1
  int v20; // $v0
  int v21; // $v1
  int v22; // $v0
  char v23; // $v0
  int v24; // $v1
  char v25; // $v0
  __int16 v26; // $v0
  char v27; // $v0
  int v28; // $v0
  unsigned int v29; // $v1
  int v30; // $v1
  int v31; // $v1
  bool v32; // dc
  __int16 v33; // $v0
  __int16 v34; // $v0
  __int16 v35; // $v1
  __int16 v36; // $v0
  int v37; // $v1
  int v38; // $v0
  int v39; // $v1
  __int16 v40; // $v0
  int v41; // $a0
  int v42; // $v1
  int v43; // $a1
  int v44; // $v0
  int v45; // $v1
  int v46; // $v0
  char v47; // $v0
  char v48; // $a1
  int v49; // $s1
  int v50; // $v1
  int v51; // $v0
  int v52; // $v1
  int v53; // $v0
  int v54; // $v1
  __int16 v55; // $a2
  int v56; // $v0
  char v57; // $v1
  char v58; // $v0
  int v59; // $v1
  int v60; // $v1
  int v61; // $a0
  int v62; // $v1
  int v63; // $v0
  char v64; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  switch ( *(_BYTE *)(a1 + 6) )
  {
    case 0:
      *(_WORD *)(a1 + 238) = 15;
      v3 = *(_BYTE *)(a1 + 6);
      *(_WORD *)(a1 + 240) = 127;
      v4 = *(unsigned __int8 *)(a1 + 4);
      *(_BYTE *)(a1 + 1) = 0;
      *(_WORD *)(a1 + 256) = 0;
      *(_BYTE *)(a1 + 6) = v3 + 1;
      *(_WORD *)(a1 + 12) = *((unsigned __int8 *)dword_800FFD34 + v4);
      sub_800268BC(a1, (int)off_80102F0C);
      sub_800BB2A4(a1, 85);
      sub_800258F0(a1, 2u);
      sub_800258F0(a1, 1u);
      *(_BYTE *)(a1 + 50) = 24;
      break;
    case 1:
      v5 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v5;
      if ( v5 << 16 == 0 )
      {
        v6 = *(_BYTE *)(a1 + 6);
        v7 = *(unsigned __int8 *)(a1 + 4);
        *(_BYTE *)(a1 + 1) = 1;
        *(_BYTE *)(a1 + 6) = v6 + 1;
        *(_BYTE *)(a1 + 11) = v7 >= 4;
        *(_WORD *)(a1 + 238) = 15;
        *(_WORD *)(a1 + 240) = 127;
        v8 = *(unsigned __int8 *)(a1 + 4);
        *(_WORD *)(a1 + 14) = 16;
        *(_WORD *)(a1 + 12) = 32 * v8;
        v9 = &dword_8005A300[32 * *(unsigned __int8 *)(a1 + 4)];
        *(_DWORD *)(a1 + 112) = *(__int16 *)((char *)dword_8005A300 + ((*(unsigned __int8 *)(a1 + 4) << 7) | 2));
        *(_DWORD *)(a1 + 116) = *(__int16 *)v9;
        v10 = *(_DWORD *)(a1 + 116);
        *(_DWORD *)(a1 + 112) <<= 11;
        *(_DWORD *)(a1 + 116) = 640 * v10;
        LOWORD(v10) = *(_WORD *)(a1 + 118) + 75;
        *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + *(_WORD *)(a1 + 114) + 192;
        *(_WORD *)(a1 + 110) = v10;
        sub_80024104(v2, 292);
        goto LABEL_8;
      }
      break;
    case 2:
LABEL_8:
      if ( *(char *)(a1 + 238) >= 63 )
        v11 = 63;
      else
        v11 = *(_WORD *)(a1 + 238) + 8;
      *(_WORD *)(a1 + 238) = v11;
      if ( *(char *)(a1 + 240) < 64 )
        v12 = 63;
      else
        v12 = *(_WORD *)(a1 + 240) - 16;
      *(_WORD *)(a1 + 240) = v12;
      --*(_WORD *)(a1 + 14);
      if ( *(char *)(a1 + 14) < 0 )
      {
        v13 = *(_BYTE *)(a1 + 6);
        v14 = 4;
        goto LABEL_41;
      }
      break;
    case 3:
      v15 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v15;
      if ( v15 << 16 == 0 )
      {
        *(_BYTE *)(a1 + 1) = 1;
        v16 = *(_BYTE *)(a1 + 6);
        *(_BYTE *)(a1 + 11) = 0;
        *(_WORD *)(a1 + 12) = 32;
        *(_BYTE *)(a1 + 6) = v16 + 1;
        sub_800FDAD4(a1);
        v17 = sub_80025BF8();
        sub_800BB2A4(a1, (v17 & 3) + 85);
      }
      break;
    case 4:
      sub_800FDA8C(a1);
      v18 = *(_DWORD *)(a1 + 108);
      v19 = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      v20 = *(unsigned __int16 *)(a1 + 12);
      *(_DWORD *)(a1 + 108) = v18 + v19;
      v21 = *(unsigned __int8 *)(a1 + 313);
      v22 = v20 - 1;
      *(_WORD *)(a1 + 12) = v22;
      if ( v21 != 0 || v22 << 16 == 0 )
      {
        v23 = *(_BYTE *)(a1 + 6) + 1;
        goto LABEL_42;
      }
      break;
    case 5:
      *(_WORD *)(a1 + 238) -= 4;
      v24 = *(char *)(a1 + 238);
      *(_WORD *)(a1 + 240) -= 4;
      if ( v24 < 0 )
      {
        --*(_BYTE *)(v2 + 407);
        v25 = *(_BYTE *)(a1 + 6);
        *(_BYTE *)(a1 + 1) = 0;
        *(_WORD *)(a1 + 238) = 0;
        *(_WORD *)(a1 + 240) = 0;
        *(_BYTE *)(a1 + 6) = v25 + 1;
        v26 = HIWORD(dword_80066CE8);
        *(_WORD *)(a1 + 110) = 75;
        *(_WORD *)(a1 + 106) = v26 + 192;
      }
      break;
    case 6:
      if ( *(_BYTE *)(v2 + 407) == 0 )
      {
        v27 = *(_BYTE *)(a1 + 6);
        *(_BYTE *)(a1 + 1) = 1;
        *(_BYTE *)(a1 + 6) = v27 + 1;
        sub_800268BC(a1, (int)off_80102F0C);
        *(_BYTE *)(a1 + 11) = *(unsigned __int8 *)(a1 + 4) >= 4u;
        *(_WORD *)(a1 + 238) = 15;
        *(_WORD *)(a1 + 240) = 127;
        *(_WORD *)(a1 + 14) = 4;
        v28 = *(unsigned __int8 *)(a1 + 4);
        *(_BYTE *)(a1 + 248) = 0;
        *(_WORD *)(a1 + 12) = 32 * v28;
        if ( v28 == 0 )
          sub_80024104(v2, 292);
        v29 = *(unsigned __int8 *)(a1 + 4);
        if ( v29 < 2 || v29 == 7 )
          *(_BYTE *)(a1 + 50) = 42;
        else
          *(_BYTE *)(a1 + 50) = 25;
      }
      break;
    case 7:
      v30 = *(unsigned __int8 *)(a1 + 12);
      *(_DWORD *)(a1 + 112) = *(__int16 *)((char *)dword_8005A300 + ((4 * v30) | 2));
      *(_DWORD *)(a1 + 116) = SLOWORD(dword_8005A300[v30]);
      v31 = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 112) <<= 11;
      v32 = *(char *)(a1 + 238) >= 63;
      *(_DWORD *)(a1 + 116) = 640 * v31;
      if ( v32 )
        v33 = 63;
      else
        v33 = *(_WORD *)(a1 + 238) + 8;
      *(_WORD *)(a1 + 238) = v33;
      if ( *(char *)(a1 + 240) < 64 )
        v34 = 63;
      else
        v34 = *(_WORD *)(a1 + 240) - 16;
      *(_WORD *)(a1 + 240) = v34;
      v35 = *(_WORD *)(a1 + 14);
      *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + *(_WORD *)(a1 + 114) + 192;
      v36 = *(_WORD *)(a1 + 118);
      *(_WORD *)(a1 + 14) = v35 - 1;
      v37 = *(char *)(a1 + 14);
      *(_WORD *)(a1 + 110) = v36 + 75;
      if ( v37 < 0 )
      {
        v13 = *(_BYTE *)(a1 + 6);
        v14 = 1;
LABEL_41:
        *(_WORD *)(a1 + 12) = v14;
        v23 = v13 + 1;
LABEL_42:
        *(_BYTE *)(a1 + 6) = v23;
      }
      break;
    case 8:
      v38 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v38;
      if ( v38 << 16 == 0 )
      {
        ++*(_BYTE *)(a1 + 6);
        v39 = *(unsigned __int8 *)(a1 + 11);
        *(_WORD *)(a1 + 110) += 48;
        v40 = v39 != 0 ? *(_WORD *)(a1 + 106) + 12 : *(_WORD *)(a1 + 106) - 12;
        *(_WORD *)(a1 + 106) = v40;
        *(_BYTE *)(a1 + 11) = 0;
        sub_800FDAD4(a1);
        *(_WORD *)(a1 + 12) = 6;
        sub_800BB2A4(a1, 83);
        v41 = a1;
        if ( *(_BYTE *)(a1 + 4) != 0 )
          goto LABEL_54;
      }
      break;
    case 9:
      sub_800FDA8C(a1);
      v42 = *(_DWORD *)(a1 + 108);
      v43 = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      v44 = *(unsigned __int16 *)(a1 + 12);
      *(_DWORD *)(a1 + 108) = v42 + v43;
      v45 = *(unsigned __int8 *)(a1 + 313);
      v46 = v44 - 1;
      *(_WORD *)(a1 + 12) = v46;
      if ( v45 != 0 || v46 << 16 == 0 )
      {
        v47 = *(_BYTE *)(a1 + 6);
        v48 = *(_BYTE *)(a1 + 4);
        *(_WORD *)(a1 + 12) = 32;
        *(_BYTE *)(a1 + 6) = v47 + 1;
        v49 = *(_DWORD *)(v2 + 380);
        *(_WORD *)(a1 + 106) = *(_WORD *)(v49 + 106);
        v50 = (unsigned __int8)(32 * v48);
        *(_WORD *)(a1 + 110) = *(_WORD *)(v49 + 110) + 56;
        *(_DWORD *)(a1 + 112) = *(__int16 *)((char *)dword_8005A300 + ((4 * v50) | 2));
        v51 = SLOWORD(dword_8005A300[v50]);
        v52 = *(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 116) = v51;
        v53 = 3 * v52;
        v54 = *(_DWORD *)(a1 + 116);
        *(_DWORD *)(a1 + 112) = v53 << 7;
        v55 = *(_WORD *)(a1 + 114);
        *(_DWORD *)(a1 + 116) = 384 * v54;
        LOWORD(v54) = *(_WORD *)(a1 + 110) + *(_WORD *)(a1 + 118);
        *(_WORD *)(a1 + 106) += v55;
        *(_WORD *)(a1 + 110) = v54;
        sub_800FDA00(a1);
        if ( *(_BYTE *)(v2 + 408) == 0 )
        {
          *(_BYTE *)(v2 + 408) = 1;
          sub_800C7CE0(1, 0xFFFFFF, 12);
          sub_800FDB9C(v49);
        }
        v41 = a1;
        if ( *(_BYTE *)(a1 + 4) == 0 )
LABEL_54:
          sub_80025A50(v41, 2u);
      }
      break;
    case 0xA:
      v56 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v56;
      if ( v56 << 16 == 0 )
      {
        v57 = *(_BYTE *)(a1 + 4);
        *(_WORD *)(a1 + 12) = 8;
        v58 = *(_BYTE *)(a1 + 6);
        *(_DWORD *)(a1 + 112) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        v59 = (unsigned __int8)(4 * v57);
        *(_BYTE *)(a1 + 6) = v58 + 1;
        *(_WORD *)(a1 + 114) = *(_WORD *)((char *)dword_8005A300 + ((32 * v59) | 2));
        *(_WORD *)(a1 + 118) = dword_8005A300[8 * v59];
        v60 = *(int *)(a1 + 116) >> 8;
        *(int *)(a1 + 112) >>= 8;
        *(_DWORD *)(a1 + 116) = v60;
        ((void (*)(void))sub_800FDA00)();
      }
      break;
    case 0xB:
      v61 = *(_DWORD *)(a1 + 116);
      v62 = *(_DWORD *)(a1 + 108);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      v63 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v63;
      *(_DWORD *)(a1 + 108) = v62 + v61;
      if ( v63 << 16 == 0 )
      {
        v64 = *(_BYTE *)(a1 + 5);
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)(a1 + 5) = v64 + 1;
      }
      break;
    default:
      return;
  }
}

