// sub_800F9D2C
char *__fastcall sub_800F9D2C(int a1)
{
  int v2; // $s1
  __int16 v3; // $v0
  int v4; // $v0
  int v5; // $a0
  int v6; // $v1
  int v7; // $v0
  int v8; // $a0
  int v9; // $v0
  int v10; // $v0
  int *v11; // $v0
  int v12; // $v1
  int *v13; // $v0
  int v14; // $v1
  int *v15; // $v0
  int v16; // $v1
  int *v17; // $v1
  __int16 v18; // $v0
  int v19; // $v1
  char v20; // $a1
  char v21; // $v1
  int v22; // $v0
  int v23; // $v1
  char v24; // $a1
  char v25; // $v1
  char v26; // $v0
  int v27; // $v1
  bool v28; // dc

  v2 = *(_DWORD *)(a1 + 304);
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 7);
      sub_80024104(a1, 279);
      *(_DWORD *)(a1 + 264) = 0;
      sub_800BB2A4(a1, 36);
      v3 = *(unsigned __int8 *)(a1 + 519);
      *(_WORD *)(a1 + 14) = 0;
      *(_WORD *)(a1 + 12) = v3 + 1;
      sub_800268BC(a1, off_80102224);
      if ( *(_BYTE *)(a1 + 519) != 0 )
      {
        if ( *(_BYTE *)(a1 + 519) == 1 )
        {
          v7 = *(unsigned __int8 *)(a1 + 11);
          v8 = -393216;
          if ( *(_BYTE *)(a1 + 11) != 0 )
            v8 = 393216;
        }
        else
        {
          v7 = *(unsigned __int8 *)(a1 + 11);
          v8 = -589824;
          if ( *(_BYTE *)(a1 + 11) != 0 )
          {
            v8 = 589824;
            v7 = *(unsigned __int8 *)(a1 + 11);
          }
        }
        v6 = 0x4000;
        *(_DWORD *)(a1 + 112) = v8;
        if ( v7 != 0 )
          v6 = -16384;
      }
      else
      {
        v4 = *(unsigned __int8 *)(a1 + 11);
        v5 = -8192;
        if ( *(_BYTE *)(a1 + 11) != 0 )
        {
          v5 = 0x2000;
          v4 = *(unsigned __int8 *)(a1 + 11);
        }
        v6 = 0x2000;
        *(_DWORD *)(a1 + 112) = v5;
        if ( v4 != 0 )
          v6 = -8192;
      }
      *(_DWORD *)(a1 + 120) = v6;
      goto LABEL_15;
    case 1:
LABEL_15:
      if ( *(_BYTE *)(a1 + 77) == 0 )
        return (char *)sub_80026A04(a1);
      ++*(_BYTE *)(a1 + 7);
LABEL_17:
      sub_800B42D0((_DWORD *)a1);
      if ( *(_DWORD *)(a1 + 112) != 0 )
      {
        v9 = *(_DWORD *)(a1 + 264);
        if ( v9 == 0 )
        {
          if ( *(_BYTE *)(a1 + 77) != 0 )
          {
            sub_800BB2A4(a1, 36);
            *(_WORD *)(a1 + 14) = 0;
          }
          v9 = *(_DWORD *)(a1 + 264);
          if ( v9 == 0 )
            return (char *)sub_80026A04(a1);
        }
        *(_DWORD *)(a1 + 264) = 0;
        if ( *(_WORD *)(v9 + 110) == 35 )
        {
          if ( *(_WORD *)(a1 + 14) != 0 )
            return (char *)sub_80026A04(a1);
          v10 = *(unsigned __int16 *)(a1 + 12);
          *(_WORD *)(a1 + 14) = 1;
          *(_WORD *)(a1 + 12) = --v10;
          if ( v10 << 16 != 0 )
            return (char *)sub_80026A04(a1);
        }
      }
      ++*(_BYTE *)(a1 + 7);
      v11 = &dword_800FF790[4 * *(unsigned __int8 *)(a1 + 519)];
      *(_DWORD *)(a1 + 112) = *v11;
      v12 = v11[1];
      v13 = &dword_800FF790[4 * *(unsigned __int8 *)(a1 + 519)];
      *(_DWORD *)(a1 + 120) = v12;
      v14 = v13[2];
      v15 = &dword_800FF790[4 * *(unsigned __int8 *)(a1 + 519)];
      *(_DWORD *)(a1 + 116) = v14;
      v16 = *(unsigned __int8 *)(a1 + 11);
      *(_DWORD *)(a1 + 124) = v15[3];
      if ( v16 == 0 )
      {
        v17 = &dword_800FF790[4 * *(unsigned __int8 *)(a1 + 519)];
        *(_DWORD *)(a1 + 112) = -*v17;
        *(_DWORD *)(a1 + 120) = -v17[1];
      }
      v18 = *(unsigned __int8 *)(a1 + 519);
      v19 = *(unsigned __int8 *)(a1 + 519);
      *(_DWORD *)(a1 + 264) = 0;
      *(_WORD *)(a1 + 12) = v18;
      v20 = v19 != 0 ? 49 : 48;
      sub_800BB2A4(a1, v20);
      sub_800BB30C(a1);
      sub_800268BC(a1, off_80102220);
LABEL_31:
      v21 = *(_BYTE *)(a1 + 78);
      if ( v21 != 0 )
      {
        *(_BYTE *)(a1 + 78) = v21 - 1;
        sub_800FB7E8(a1, 8, (char)(v21 - 1));
        sub_800FB7E8(a1, 8, (char)(*(_BYTE *)(a1 + 78) + 1));
        *(_BYTE *)(a1 + 78) = 0;
      }
      if ( *(_BYTE *)(a1 + 77) != 2 )
        return (char *)sub_80026A04(a1);
      ++*(_BYTE *)(a1 + 7);
LABEL_35:
      if ( *(_DWORD *)(a1 + 264) != 0 )
      {
        v22 = *(__int16 *)(a1 + 12);
        v23 = *(unsigned __int16 *)(a1 + 12);
        *(_DWORD *)(a1 + 264) = 0;
        if ( v22 != 0 )
        {
          *(_WORD *)(a1 + 12) = v23 - 1;
          if ( (v23 - 1) << 16 != 0 )
            v24 = 51;
          else
            v24 = 50;
          sub_800BB2A4(a1, v24);
        }
      }
      v25 = *(_BYTE *)(a1 + 78);
      if ( v25 != 0 )
      {
        *(_BYTE *)(a1 + 78) = v25 - 1;
        sub_800FB7E8(a1, 8, (char)(v25 - 1));
        sub_800FB7E8(a1, 8, (char)(*(_BYTE *)(a1 + 78) + 1));
        *(_BYTE *)(a1 + 78) = 0;
      }
      sub_800B42F4((_DWORD *)a1);
      if ( *(__int16 *)(a1 + 118) >= 3 )
        return (char *)sub_80026A04(a1);
      ++*(_BYTE *)(a1 + 7);
      sub_800268BC(a1, off_80102240);
LABEL_45:
      sub_800B42F4((_DWORD *)a1);
      if ( *(_BYTE *)(a1 + 77) != 0 )
        *(_BYTE *)(a1 + 184) = 0x80;
      if ( *(int *)(a1 + 108) >= 36 )
        return (char *)sub_80026A04(a1);
      v26 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 7) = v26 + 1;
      sub_800268BC(a1, (int)*(&off_8010219C + *(unsigned __int8 *)(a1 + 519) + 47));
LABEL_49:
      v27 = *(char *)(a1 + 77);
      *(_BYTE *)(a1 + 184) = 0x80;
      if ( v27 != -1 )
        return (char *)sub_80026A04(a1);
      *(_WORD *)(a1 + 240) += 4;
      v28 = *(__int16 *)(a1 + 240) < 128;
      *(_WORD *)(a1 + 238) -= 7;
      if ( !v28 )
        *(_WORD *)(a1 + 240) = 127;
      if ( *(__int16 *)(a1 + 238) >= 0 )
        return (char *)sub_80026A04(a1);
      sub_800FB75C(a1);
      *(_BYTE *)(v2 + 32) = 0;
      return sub_80024104(a1, 109);
    case 2:
      goto LABEL_17;
    case 3:
      goto LABEL_31;
    case 4:
      goto LABEL_35;
    case 5:
      goto LABEL_45;
    case 6:
      goto LABEL_49;
    default:
      return (char *)sub_80026A04(a1);
  }
}

