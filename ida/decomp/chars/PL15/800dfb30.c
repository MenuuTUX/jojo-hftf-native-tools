// sub_800DFB30
int __fastcall sub_800DFB30(int a1)
{
  int v2; // $v1
  char v3; // $v0
  int v4; // $v0
  int v5; // $a1
  int v6; // $a0
  int v7; // $v1
  int v8; // $a0
  int v9; // $v1
  int v10; // $v0
  int v11; // $v1
  int v12; // $a0
  int v13; // $v1
  int *v14; // $a1
  int v15; // $a0
  int v16; // $v1
  __int16 v17; // $v0
  int v18; // $a0
  int v19; // $v1
  int v20; // $v1
  int v21; // $a0
  int v22; // $a0
  int v23; // $v1
  int v24; // $v0
  int v25; // $v1
  char v27; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      v3 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 8) = v3 + 1;
    }
    return sub_80026A04(a1);
  }
  switch ( v2 )
  {
    case 1:
      v4 = *(_DWORD *)(a1 + 104);
      v5 = *(_DWORD *)(a1 + 116);
      v6 = *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 108) += v5;
      v7 = *(char *)(a1 + 77);
      *(_DWORD *)(a1 + 104) = v4 + v6;
      v8 = 786432;
      if ( v7 == 2 )
      {
        v9 = *(unsigned __int8 *)(a1 + 11);
        ++*(_BYTE *)(a1 + 8);
        if ( v9 != 0 )
          v8 = -786432;
        v10 = *(unsigned __int8 *)(a1 + 11);
        v11 = -16384;
        *(_DWORD *)(a1 + 112) = v8;
        if ( v10 != 0 )
          v11 = 0x4000;
        *(_DWORD *)(a1 + 116) = 0x20000;
        *(_DWORD *)(a1 + 120) = v11;
        *(_DWORD *)(a1 + 124) = -4096;
      }
      return sub_80026A04(a1);
    case 2:
      sub_800B428C((_DWORD *)a1);
      v12 = -1310720;
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_WORD *)(a1 + 12) = 7;
        v13 = *(unsigned __int8 *)(a1 + 11);
        ++*(_BYTE *)(a1 + 8);
        if ( v13 != 0 )
          v12 = 1310720;
        *(_DWORD *)(a1 + 116) = -524288;
        *(_DWORD *)(a1 + 112) = v12;
        v14 = (int *)off_800E1D20;
        goto LABEL_34;
      }
      return sub_80026A04(a1);
    case 3:
      v15 = *(_DWORD *)(a1 + 116);
      v16 = *(_DWORD *)(a1 + 108);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      v17 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v17;
      *(_DWORD *)(a1 + 108) = v16 + v15;
      v18 = -524288;
      if ( v17 == -1 )
      {
        v19 = *(unsigned __int8 *)(a1 + 11);
        ++*(_BYTE *)(a1 + 8);
        if ( v19 != 0 )
          v18 = 0x80000;
        *(_DWORD *)(a1 + 116) = -196608;
        *(_DWORD *)(a1 + 112) = v18;
        v14 = (int *)off_800E1D34;
        goto LABEL_34;
      }
      return sub_80026A04(a1);
    default:
      break;
  }
  if ( v2 != 4 )
  {
    if ( v2 != 5 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      return sub_80026A04(a1);
    }
    sub_800B428C((_DWORD *)a1);
    if ( sub_800B2738(a1) )
    {
      v27 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 8) = v27 + 1;
      v14 = (int *)off_800E1D2C;
LABEL_34:
      sub_800268BC(a1, (int)v14);
    }
    return sub_80026A04(a1);
  }
  *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
  v20 = *(_DWORD *)(a1 + 116);
  v21 = *(unsigned __int8 *)(a1 + 313);
  *(_DWORD *)(a1 + 108) += v20;
  if ( v21 == 0 && *(__int16 *)(a1 + 110) >= 20 )
    return sub_80026A04(a1);
  v22 = 0x80000;
  v23 = *(unsigned __int8 *)(a1 + 11);
  ++*(_BYTE *)(a1 + 8);
  if ( v23 != 0 )
    v22 = -524288;
  v24 = *(unsigned __int8 *)(a1 + 11);
  v25 = -16384;
  *(_DWORD *)(a1 + 112) = v22;
  if ( v24 != 0 )
    v25 = 0x4000;
  *(_DWORD *)(a1 + 116) = 655360;
  *(_DWORD *)(a1 + 124) = -131072;
  *(_DWORD *)(a1 + 120) = v25;
  return sub_800268BC(a1, (int)off_800E1D28);
}

