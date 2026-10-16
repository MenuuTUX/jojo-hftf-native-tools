// sub_800F989C
int __fastcall sub_800F989C(int a1)
{
  __int16 v2; // $v0
  int v3; // $v0
  int v4; // $a0
  int v5; // $v1
  int v6; // $v0
  int v7; // $a0
  int v8; // $v0
  int v9; // $v0
  int *v10; // $v0
  int v11; // $v1
  int *v12; // $v0
  int v13; // $v1
  int *v14; // $v0
  int v15; // $v1
  int *v16; // $v1
  __int16 v17; // $v0
  int v18; // $v1
  char v19; // $a1
  char v20; // $v1
  int v21; // $v0
  int v22; // $v1
  char v23; // $a1
  char v24; // $v1
  char v25; // $v0

  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 7);
      sub_80024104(a1, 279);
      *(_DWORD *)(a1 + 264) = 0;
      *(_BYTE *)(a1 + 263) = 10;
      sub_800BB2A4(a1, 36);
      v2 = *(unsigned __int8 *)(a1 + 519);
      *(_WORD *)(a1 + 14) = 0;
      *(_WORD *)(a1 + 12) = v2 + 1;
      sub_800268BC(a1, off_80102284);
      if ( *(_BYTE *)(a1 + 519) != 0 )
      {
        if ( *(_BYTE *)(a1 + 519) == 1 )
        {
          v6 = *(unsigned __int8 *)(a1 + 11);
          v7 = -524288;
          if ( *(_BYTE *)(a1 + 11) != 0 )
            v7 = 0x80000;
        }
        else
        {
          v6 = *(unsigned __int8 *)(a1 + 11);
          v7 = -786432;
          if ( *(_BYTE *)(a1 + 11) != 0 )
          {
            v7 = 786432;
            v6 = *(unsigned __int8 *)(a1 + 11);
          }
        }
        v5 = 0x8000;
        *(_DWORD *)(a1 + 112) = v7;
        if ( v6 != 0 )
          v5 = -32768;
      }
      else
      {
        v3 = *(unsigned __int8 *)(a1 + 11);
        v4 = -8192;
        if ( *(_BYTE *)(a1 + 11) != 0 )
        {
          v4 = 0x2000;
          v3 = *(unsigned __int8 *)(a1 + 11);
        }
        v5 = 0x2000;
        *(_DWORD *)(a1 + 112) = v4;
        if ( v3 != 0 )
          v5 = -8192;
      }
      *(_DWORD *)(a1 + 120) = v5;
      goto LABEL_15;
    case 1:
LABEL_15:
      if ( *(_BYTE *)(a1 + 77) == 0 )
        return sub_80026A04(a1);
      ++*(_BYTE *)(a1 + 7);
LABEL_17:
      sub_800B42D0((_DWORD *)a1);
      if ( *(_DWORD *)(a1 + 112) == 0 )
        goto LABEL_54;
      v8 = *(_DWORD *)(a1 + 264);
      if ( v8 != 0 )
        goto LABEL_55;
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        sub_800BB2A4(a1, 36);
        *(_WORD *)(a1 + 14) = 0;
      }
      v8 = *(_DWORD *)(a1 + 264);
      if ( v8 != 0 )
      {
LABEL_55:
        *(_DWORD *)(a1 + 264) = 0;
        if ( *(_WORD *)(v8 + 110) != 35
          || *(_WORD *)(a1 + 14) == 0
          && (v9 = *(unsigned __int16 *)(a1 + 12), *(_WORD *)(a1 + 14) = 1,
                                                   --v9,
                                                   *(_WORD *)(a1 + 12) = v9,
                                                   v9 << 16 == 0) )
        {
LABEL_54:
          ++*(_BYTE *)(a1 + 7);
          v10 = &dword_800FF760[4 * *(unsigned __int8 *)(a1 + 519)];
          *(_DWORD *)(a1 + 112) = *v10;
          v11 = v10[1];
          v12 = &dword_800FF760[4 * *(unsigned __int8 *)(a1 + 519)];
          *(_DWORD *)(a1 + 120) = v11;
          v13 = v12[2];
          v14 = &dword_800FF760[4 * *(unsigned __int8 *)(a1 + 519)];
          *(_DWORD *)(a1 + 116) = v13;
          v15 = *(unsigned __int8 *)(a1 + 11);
          *(_DWORD *)(a1 + 124) = v14[3];
          if ( v15 == 0 )
          {
            v16 = &dword_800FF760[4 * *(unsigned __int8 *)(a1 + 519)];
            *(_DWORD *)(a1 + 112) = -*v16;
            *(_DWORD *)(a1 + 120) = -v16[1];
          }
          v17 = *(unsigned __int8 *)(a1 + 519);
          v18 = *(unsigned __int8 *)(a1 + 519);
          *(_DWORD *)(a1 + 264) = 0;
          *(_WORD *)(a1 + 12) = v17;
          v19 = v18 != 0 ? 35 : 37;
          sub_800BB2A4(a1, v19);
          sub_800BB30C(a1);
          sub_800268BC(a1, off_80102288);
LABEL_31:
          v20 = *(_BYTE *)(a1 + 78);
          if ( v20 != 0 )
          {
            *(_BYTE *)(a1 + 78) = v20 - 1;
            sub_800FB7E8(a1, 8, (char)(v20 - 1));
            sub_800FB7E8(a1, 8, (char)(*(_BYTE *)(a1 + 78) + 1));
            *(_BYTE *)(a1 + 78) = 0;
          }
          if ( *(_BYTE *)(a1 + 77) == 2 )
          {
            ++*(_BYTE *)(a1 + 7);
LABEL_35:
            if ( *(_DWORD *)(a1 + 264) != 0 )
            {
              v21 = *(__int16 *)(a1 + 12);
              v22 = *(unsigned __int16 *)(a1 + 12);
              *(_DWORD *)(a1 + 264) = 0;
              if ( v21 != 0 )
              {
                *(_WORD *)(a1 + 12) = v22 - 1;
                if ( (v22 - 1) << 16 != 0 )
                  v23 = 51;
                else
                  v23 = 50;
                sub_800BB2A4(a1, v23);
              }
            }
            v24 = *(_BYTE *)(a1 + 78);
            if ( v24 != 0 )
            {
              *(_BYTE *)(a1 + 78) = v24 - 1;
              sub_800FB7E8(a1, 8, (char)(v24 - 1));
              sub_800FB7E8(a1, 8, (char)(*(_BYTE *)(a1 + 78) + 1));
              *(_BYTE *)(a1 + 78) = 0;
            }
            if ( *(_DWORD *)(a1 + 112) != 0 )
              sub_800B42D0((_DWORD *)a1);
            sub_800B42F4((_DWORD *)a1);
            if ( *(__int16 *)(a1 + 118) < 3 )
            {
              ++*(_BYTE *)(a1 + 7);
              sub_800268BC(a1, (int)off_80102218);
LABEL_47:
              sub_800B42F4((_DWORD *)a1);
              if ( *(__int16 *)(a1 + 110) < 36 )
              {
                v25 = *(_BYTE *)(a1 + 7);
                *(_WORD *)(a1 + 110) = 35;
                *(_BYTE *)(a1 + 7) = v25 + 1;
                sub_800268BC(a1, (int)*(&off_8010219C + *(unsigned __int8 *)(a1 + 519) + 44));
LABEL_49:
                if ( *(char *)(a1 + 77) == -1 )
                  sub_800C1F38(a1);
              }
            }
          }
        }
      }
      return sub_80026A04(a1);
    case 2:
      goto LABEL_17;
    case 3:
      goto LABEL_31;
    case 4:
      goto LABEL_35;
    case 5:
      goto LABEL_47;
    case 6:
      goto LABEL_49;
    default:
      return sub_80026A04(a1);
  }
}

