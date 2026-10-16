// sub_800F5C80
int __fastcall sub_800F5C80(int a1)
{
  int v2; // $v1
  int v3; // $a2
  int v4; // $v1
  int *v5; // $a1
  int result; // $v0
  int v7; // $v1
  __int16 v8; // $v0
  int v9; // $v1
  int v10; // $v0
  bool v11; // dc
  unsigned int v12; // $v0
  int v13; // $a0
  int v14; // $v0
  int v15; // $v1
  int *v16; // $a1
  int v17; // $v1
  int v18; // $v0
  int v19; // $v1
  int v20; // $v0
  char v21; // $v0
  __int16 v22; // $v0
  int v23; // $a2
  char v24; // $v0
  int v25; // $v1
  int v26; // $a0
  int v27; // $v1
  __int16 v28; // $v0
  int v29; // $v1
  int v30; // $a0
  int v31; // $a1
  int v32; // $v1
  int v33; // $v0
  int v34; // $v1
  int v35; // $a0
  int v36; // $v1
  int v37; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = -1048576;
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 11);
    ++*(_BYTE *)(a1 + 7);
    if ( v4 != 0 )
      v3 = 0x100000;
    *(_DWORD *)(a1 + 112) = v3;
    *(_WORD *)(a1 + 12) = 6;
    *(_WORD *)(a1 + 14) = 6;
    sub_800BB2A4(a1, 0);
    v5 = (int *)off_800F7520;
    goto LABEL_59;
  }
  switch ( v2 )
  {
    case 1:
      result = *(unsigned __int16 *)(a1 + 14) - 1;
      if ( *(_WORD *)(a1 + 14) != 0 )
      {
        *(_WORD *)(a1 + 14) = result;
        return result;
      }
      v7 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      v8 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v8;
      *(_DWORD *)(a1 + 104) = v7;
      if ( v8 != -1 )
        return sub_80026A04(a1);
      ++*(_BYTE *)(a1 + 7);
      sub_80024104(a1, 275);
      v9 = 0x10000;
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v9 = -65536;
      *(_DWORD *)(a1 + 120) = v9;
      v5 = (int *)off_800F7524;
      goto LABEL_59;
    case 2:
      sub_800B42D0((_DWORD *)a1);
      if ( *(char *)(a1 + 77) != -1 )
      {
        v10 = *(unsigned __int8 *)(a1 + 313);
        v11 = v10 == 0;
        v12 = v10 - 1;
        if ( !v11 )
        {
          v13 = 786432;
          if ( v12 < 2 )
          {
            v14 = *(unsigned __int8 *)(a1 + 11);
            v15 = -8192;
            if ( *(_BYTE *)(a1 + 11) != 0 )
            {
              v13 = -786432;
              v14 = *(unsigned __int8 *)(a1 + 11);
            }
            *(_DWORD *)(a1 + 112) = v13;
            if ( v14 != 0 )
              v15 = 0x2000;
            *(_DWORD *)(a1 + 116) = 327680;
            *(_DWORD *)(a1 + 124) = -4096;
            *(_WORD *)(a1 + 12) = 4;
            *(_WORD *)(a1 + 14) = 4;
            *(_BYTE *)(a1 + 7) = 5;
            *(_DWORD *)(a1 + 120) = v15;
            v16 = (int *)off_800F7424[0];
            return sub_800268BC(a1, (int)v16);
          }
          v17 = *(unsigned __int8 *)(a1 + 11);
          ++*(_BYTE *)(a1 + 7);
          if ( v17 != 0 )
            v13 = -786432;
          v18 = *(unsigned __int8 *)(a1 + 11);
          v19 = -32768;
          *(_DWORD *)(a1 + 112) = v13;
          if ( v18 != 0 )
            v19 = 0x8000;
          v20 = 786432;
LABEL_54:
          *(_DWORD *)(a1 + 116) = v20;
          *(_DWORD *)(a1 + 124) = -131072;
          *(_DWORD *)(a1 + 120) = v19;
          v16 = (int *)off_800F7528;
          return sub_800268BC(a1, (int)v16);
        }
        return sub_80026A04(a1);
      }
      return sub_800AF7EC(a1);
    case 3:
      sub_800B428C((_DWORD *)a1);
      if ( !sub_800B2738(a1) )
        return sub_80026A04(a1);
      v21 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 7) = v21 + 1;
      goto LABEL_58;
    case 4:
      if ( *(char *)(a1 + 77) != -1 )
        return sub_80026A04(a1);
      return sub_800AF7EC(a1);
    case 5:
      sub_800B428C((_DWORD *)a1);
      v22 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v22;
      v23 = -1048576;
      if ( v22 == -1 )
      {
        v24 = *(_BYTE *)(a1 + 7);
        v25 = *(unsigned __int8 *)(a1 + 11);
        *(_WORD *)(a1 + 12) = 4;
        *(_BYTE *)(a1 + 7) = v24 + 1;
        if ( v25 != 0 )
          v23 = 0x100000;
        *(_DWORD *)(a1 + 112) = v23;
        *(_DWORD *)(a1 + 116) = -262144;
        sub_800BB2A4(a1, 4);
        sub_80024104(a1, 275);
        v5 = (int *)off_800F7520;
        goto LABEL_59;
      }
      return sub_80026A04(a1);
    case 6:
      v26 = *(_DWORD *)(a1 + 116);
      v27 = *(_DWORD *)(a1 + 108);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      v28 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v28;
      *(_DWORD *)(a1 + 108) = v27 + v26;
      if ( v28 != -1 )
        return sub_80026A04(a1);
      ++*(_BYTE *)(a1 + 7);
      v5 = (int *)off_800F7524;
LABEL_59:
      sub_800268BC(a1, (int)v5);
      return sub_80026A04(a1);
    case 7:
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      v29 = *(_DWORD *)(a1 + 116);
      v30 = *(unsigned __int8 *)(a1 + 313);
      *(_DWORD *)(a1 + 108) += v29;
      if ( v30 == 0 && *(__int16 *)(a1 + 110) >= 20 )
        return sub_80026A04(a1);
      v31 = 786432;
      if ( *(_WORD *)(a1 + 14) != 0 )
      {
        v32 = *(unsigned __int8 *)(a1 + 11);
        --*(_WORD *)(a1 + 14);
        if ( v32 != 0 )
          v31 = -786432;
        v33 = *(unsigned __int8 *)(a1 + 11);
        v34 = -8192;
        *(_DWORD *)(a1 + 112) = v31;
        if ( v33 != 0 )
          v34 = 0x2000;
        *(_DWORD *)(a1 + 116) = 327680;
        *(_DWORD *)(a1 + 124) = -4096;
        *(_DWORD *)(a1 + 120) = v34;
        *(_WORD *)(a1 + 12) = 4;
        *(_BYTE *)(a1 + 7) = 5;
        v16 = (int *)off_800F7424[0];
        return sub_800268BC(a1, (int)v16);
      }
      v35 = 0x80000;
      v36 = *(unsigned __int8 *)(a1 + 11);
      ++*(_BYTE *)(a1 + 7);
      if ( v36 != 0 )
        v35 = -524288;
      v37 = *(unsigned __int8 *)(a1 + 11);
      v19 = -16384;
      *(_DWORD *)(a1 + 112) = v35;
      if ( v37 != 0 )
        v19 = 0x4000;
      v20 = 655360;
      goto LABEL_54;
    default:
      break;
  }
  sub_800B428C((_DWORD *)a1);
  if ( sub_800B2738(a1) )
  {
    *(_WORD *)(a1 + 110) = 35;
    *(_BYTE *)(a1 + 7) = 4;
LABEL_58:
    v5 = (int *)off_800F752C;
    goto LABEL_59;
  }
  return sub_80026A04(a1);
}

