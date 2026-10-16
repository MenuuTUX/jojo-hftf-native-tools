// sub_800FC634
int __fastcall sub_800FC634(int a1)
{
  _BYTE *v2; // $s3
  int v3; // $s1
  int v4; // $a0
  int v5; // $a2
  int v6; // $v1
  int v7; // $v0
  int v8; // $a0
  int v9; // $a1
  int v10; // $a0
  int result; // $v0
  int v12; // $v1
  int v13; // $v0
  bool v14; // dc
  char v15; // $v1
  __int16 v16; // $v0
  char v17; // $v0
  int v18; // $v1
  __int16 v19; // $v0
  char v20; // $v0
  int v21; // $v1
  int v22; // $v1
  char v23; // $v1
  int v24; // $v1

  v2 = *(_BYTE **)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 380);
  v2[263] = 10;
  v4 = *(unsigned __int8 *)(a1 + 8);
  if ( v4 == 0 )
  {
    v5 = -2621440;
    v6 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 8) = 1;
    if ( v6 != 0 )
      v5 = 2621440;
    *(_DWORD *)(a1 + 112) = v5;
    *(_BYTE *)(a1 + 346) = 1;
    sub_80024104(v3, 58);
    sub_8002B008(a1, 0);
    *(_BYTE *)(v3 + 597) = 1;
    sub_800268BC(a1, off_80102974);
    v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
    if ( v7 != 0 )
    {
      *(_BYTE *)(v7 + 4) = 1;
      *(_DWORD *)(v7 + 128) = a1;
    }
    v4 = *(unsigned __int8 *)(a1 + 8);
  }
  switch ( (unsigned __int8)v4 )
  {
    case 1u:
      v8 = a1;
      if ( v2[6] != 0 )
      {
        v9 = 15;
LABEL_16:
        sub_800BC384(v8, v9);
        return sub_800FCB24(a1);
      }
      v10 = *(unsigned __int8 *)(a1 + 11);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      if ( v10 != 0 )
        sub_800FCA64(a1, 336);
      else
        sub_800FCA64(a1, 48);
      break;
    case 2u:
      v8 = a1;
      if ( v2[6] != 0 )
      {
        v9 = 8;
        goto LABEL_16;
      }
      v12 = *(char *)(a1 + 77);
      *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + *(_WORD *)(a1 + 114);
      if ( v12 == -1 )
      {
        v13 = *(unsigned __int8 *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 1;
        result = v13 + 1;
        *(_BYTE *)(a1 + 8) = result;
        return result;
      }
      sub_80026A04(a1);
      break;
    case 3u:
      result = v4 + 1;
      if ( v2[543] != 2 )
        return result;
      *(_BYTE *)(a1 + 8) = result;
      *(_BYTE *)(a1 + 176) = -125;
      *(_WORD *)(a1 + 12) = 10;
      sub_800268BC(a1, off_80102990);
      break;
    default:
      break;
  }
  if ( *(_BYTE *)(a1 + 8) == 4 )
  {
    *(_WORD *)(a1 + 238) += 4;
    v14 = *(__int16 *)(a1 + 238) < 128;
    *(_WORD *)(a1 + 240) -= 4;
    if ( !v14 )
      *(_WORD *)(a1 + 238) = 127;
    result = 1;
    if ( *(__int16 *)(a1 + 240) > 0 )
      return result;
    v15 = *(_BYTE *)(a1 + 8);
    *(_WORD *)(a1 + 12) = 1;
    *(_BYTE *)(a1 + 176) = 0;
    *(_BYTE *)(a1 + 8) = v15 + 1;
  }
  if ( *(_BYTE *)(a1 + 8) == 5 )
  {
    v16 = *(_WORD *)(a1 + 12);
    *(_BYTE *)(a1 + 1) = 0;
    LOWORD(result) = v16 - 1;
    *(_WORD *)(a1 + 12) = result;
    result = (__int16)result;
    if ( (__int16)result != -1 )
      return result;
    v17 = *(_BYTE *)(a1 + 8);
    *(_WORD *)(a1 + 12) = 1;
    *(_BYTE *)(a1 + 8) = v17 + 1;
    sub_800C80F8(a1, 3, 0, 0, 12);
  }
  v18 = *(unsigned __int8 *)(a1 + 8);
  if ( v18 == 6 )
  {
    v19 = *(_WORD *)(a1 + 12);
    *(_BYTE *)(a1 + 1) = 0;
    LOWORD(result) = v19 - 1;
    *(_WORD *)(a1 + 12) = result;
    result = (__int16)result;
    if ( (__int16)result == -1 )
    {
      sub_800BC858(a1, 9);
      sub_8002B008(a1, 1u);
      *(_BYTE *)(a1 + 346) = 0;
      sub_800BC384(a1, 1);
      v20 = *(_BYTE *)(a1 + 11);
      v21 = *(char *)(v3 + 311);
      *(_BYTE *)(v3 + 6) = 1;
      *(_BYTE *)(v3 + 262) = v20;
      if ( v21 != 5 )
        *(_WORD *)(v3 + 110) = 35;
      *(_BYTE *)(v3 + 7) = 22;
      *(_BYTE *)(v3 + 8) = 0;
      *(_BYTE *)(v3 + 329) = 0;
      *(_BYTE *)(v3 + 330) = 5;
      *(_BYTE *)(v3 + 345) = 1;
      *(_BYTE *)(v3 + 597) = 0;
      *(_BYTE *)(v3 + 344) = 5;
      v2[1] = 1;
      v22 = *(unsigned __int8 *)(a1 + 356);
      *(_BYTE *)(a1 + 1) = 1;
      if ( v22 == 4 )
      {
        *(_BYTE *)(a1 + 507) = 1;
        v2[507] = 1;
        *(_BYTE *)(v3 + 355) = 0;
        *(_BYTE *)(a1 + 354) = 0;
        v2[354] = 0;
        *(_BYTE *)(a1 + 543) = 1;
        *(_BYTE *)(a1 + 11) = v2[11];
        v23 = v2[11];
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 502) = v23;
        sub_800BB708(a1);
        ++*(_BYTE *)(a1 + 8);
        return sub_800268BC(a1, (int)off_801027B4[0]);
      }
      else
      {
        sub_800FCEF4(a1);
        v2[354] = 0;
        *(_BYTE *)(a1 + 354) = 0;
        *(_BYTE *)(v3 + 355) = 0;
        return sub_800AF7EC((int)v2);
      }
    }
  }
  else
  {
    result = -2147090432;
    if ( v18 == 7 )
    {
      if ( (byte_80066C60 & 1) != 0 )
        sub_80026A04(a1);
      v24 = *(char *)(a1 + 77);
      result = -1;
      *(_BYTE *)(a1 + 318) = 0;
      *(_BYTE *)(a1 + 319) = 0;
      if ( v24 == -1 )
        return sub_800C1F38(a1);
    }
  }
  return result;
}

