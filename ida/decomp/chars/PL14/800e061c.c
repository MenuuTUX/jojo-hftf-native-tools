// sub_800E061C
int __fastcall sub_800E061C(int a1)
{
  int v2; // $v1
  char v3; // $a1
  int v4; // $v0
  int v5; // $v1
  int v6; // $v0
  int v7; // $a0
  int v8; // $v1
  int v9; // $a1
  int v10; // $v1
  int v11; // $v1
  int v12; // $v1
  int v13; // $a0
  int v14; // $a1
  int v15; // $a2
  __int16 v16; // $v0
  int v17; // $v1
  int v18; // $v0
  int v19; // $a0
  int v20; // $v1
  int v21; // $v0
  int v22; // $a0
  int *v23; // $a1
  int v24; // $v0
  int v25; // $a0
  int v26; // $v1
  int v27; // $v0
  int v28; // $v0
  int v29; // $a0
  int v30; // $v0
  int v31; // $a0

  v2 = *(unsigned __int8 *)(a1 + 7);
  if ( v2 == 1 )
  {
LABEL_23:
    if ( *(_BYTE *)(a1 + 77) != 1 )
      return sub_80026A04(a1);
    sub_80024104(a1, 291);
    v12 = *(unsigned __int8 *)(a1 + 519);
    ++*(_BYTE *)(a1 + 7);
    if ( v12 != 0 )
    {
      sub_800E2A88(a1, 2, 0);
      v13 = a1;
      v14 = 2;
      v15 = 1;
    }
    else
    {
      v13 = a1;
      v14 = 3;
      v15 = 0;
    }
    sub_800E2A88(v13, v14, v15);
LABEL_28:
    sub_800B428C((_DWORD *)a1);
    if ( *(__int16 *)(a1 + 110) >= 147 )
      *(_WORD *)(a1 + 110) = 147;
    if ( *(__int16 *)(a1 + 110) < 4 )
      *(_WORD *)(a1 + 110) = 3;
    v16 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v16;
    if ( v16 == -1 || *(_BYTE *)(a1 + 313) != 0 )
    {
      v17 = *(unsigned __int8 *)(a1 + 519);
      ++*(_BYTE *)(a1 + 7);
      if ( v17 != 0 )
      {
        if ( *(_BYTE *)(a1 + 313) == 3 || *(_BYTE *)(a1 + 313) != 0 )
        {
          v18 = *(unsigned __int8 *)(a1 + 11);
          v19 = 0x20000;
          if ( *(_BYTE *)(a1 + 11) != 0 )
          {
            v19 = -131072;
            v18 = *(unsigned __int8 *)(a1 + 11);
          }
          v20 = -4096;
          *(_DWORD *)(a1 + 112) = v19;
          if ( v18 != 0 )
            v20 = 4096;
        }
        else
        {
          v21 = *(unsigned __int8 *)(a1 + 11);
          v22 = -262144;
          if ( *(_BYTE *)(a1 + 11) != 0 )
          {
            v22 = 0x40000;
            v21 = *(unsigned __int8 *)(a1 + 11);
          }
          v20 = 0x4000;
          *(_DWORD *)(a1 + 112) = v22;
          if ( v21 != 0 )
            v20 = -16384;
        }
        *(_DWORD *)(a1 + 120) = v20;
        *(_DWORD *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        v23 = (int *)off_800E8D58;
      }
      else
      {
        if ( *(_BYTE *)(a1 + 313) == 3 )
        {
          v24 = *(unsigned __int8 *)(a1 + 11);
          v25 = 0x20000;
          if ( *(_BYTE *)(a1 + 11) != 0 )
          {
            v25 = -131072;
            v24 = *(unsigned __int8 *)(a1 + 11);
          }
          v26 = -4096;
          *(_DWORD *)(a1 + 112) = v25;
          if ( v24 != 0 )
            v26 = 4096;
          *(_DWORD *)(a1 + 116) = 0x20000;
          v27 = -4096;
        }
        else
        {
          if ( *(_BYTE *)(a1 + 313) != 0 )
          {
            v28 = *(unsigned __int8 *)(a1 + 11);
            v29 = 196608;
            if ( *(_BYTE *)(a1 + 11) != 0 )
            {
              v29 = -196608;
              v28 = *(unsigned __int8 *)(a1 + 11);
            }
            v26 = -8192;
            *(_DWORD *)(a1 + 112) = v29;
            if ( v28 != 0 )
              v26 = 0x2000;
          }
          else
          {
            v30 = *(unsigned __int8 *)(a1 + 11);
            v31 = 0x40000;
            if ( *(_BYTE *)(a1 + 11) != 0 )
            {
              v31 = -262144;
              v30 = *(unsigned __int8 *)(a1 + 11);
            }
            v26 = -12288;
            *(_DWORD *)(a1 + 112) = v31;
            if ( v30 != 0 )
              v26 = 12288;
          }
          *(_DWORD *)(a1 + 116) = 0x40000;
          v27 = -10240;
        }
        *(_DWORD *)(a1 + 120) = v26;
        *(_DWORD *)(a1 + 124) = v27;
        v23 = (int *)off_800E8D60;
      }
      sub_800268BC(a1, (int)v23);
    }
    return sub_80026A04(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    if ( *(_BYTE *)(a1 + 7) != 0 )
      return sub_80026A04(a1);
    v3 = *(_BYTE *)(a1 + 519);
    *(_BYTE *)(a1 + 7) = 1;
    sub_800BB2A4(a1, v3 + 3);
    v4 = *(unsigned __int8 *)(a1 + 519);
    *(_DWORD *)(a1 + 124) = 0;
    *(_DWORD *)(a1 + 120) = 0;
    v5 = *(unsigned __int8 *)(a1 + 519);
    *(_WORD *)(a1 + 12) = *((_WORD *)dword_800E8794 + v4);
    if ( v5 != 0 )
    {
      if ( v5 == 1 )
      {
        v10 = -1179648;
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v10 = 1179648;
        *(_DWORD *)(a1 + 112) = v10;
        *(_DWORD *)(a1 + 116) = 0;
      }
      else
      {
        v11 = -1179648;
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v11 = 1179648;
        *(_DWORD *)(a1 + 116) = 196608;
        *(_DWORD *)(a1 + 112) = v11;
      }
      v9 = off_800E8D54;
    }
    else
    {
      v6 = *(unsigned __int8 *)(a1 + 11);
      v7 = -524288;
      if ( *(_BYTE *)(a1 + 11) != 0 )
      {
        v7 = 0x80000;
        v6 = *(unsigned __int8 *)(a1 + 11);
      }
      v8 = -24576;
      *(_DWORD *)(a1 + 112) = v7;
      if ( v6 != 0 )
        v8 = 24576;
      *(_DWORD *)(a1 + 116) = -393216;
      *(_DWORD *)(a1 + 120) = v8;
      v9 = off_800E8D5C;
    }
    sub_800268BC(a1, v9);
    goto LABEL_23;
  }
  if ( v2 == 2 )
    goto LABEL_28;
  if ( v2 != 3 )
    return sub_80026A04(a1);
  sub_800B428C((_DWORD *)a1);
  if ( *(__int16 *)(a1 + 110) >= 147 )
    *(_WORD *)(a1 + 110) = 147;
  if ( *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  if ( *(_WORD *)(a1 + 110) == 35 )
    return sub_800AF7EC(a1);
  else
    return sub_800E381C(a1);
}

