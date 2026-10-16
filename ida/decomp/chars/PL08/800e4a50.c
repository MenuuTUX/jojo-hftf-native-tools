// sub_800E4A50
void __fastcall sub_800E4A50(int a1)
{
  int v2; // $s0
  __int16 v3; // $v1
  char v4; // $v0
  int v5; // $v1
  char v6; // $v0
  int *v7; // $s0
  int v8; // $v0
  int v9; // $v1
  int *v10; // $v0
  char v11; // $v0
  int v12; // $v1
  int v13; // $v0
  int v14; // $v1
  int v15; // $v0
  int v16; // $v1
  char v17; // $a1
  __int16 v18; // $v0
  int v19; // $v0

  v2 = a1 + 396;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v3 = *(_WORD *)(a1 + 132);
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      *(_WORD *)(a1 + 30) = v3;
      v4 = sub_800E6D8C(a1);
      v5 = *(__int16 *)(a1 + 110);
      *(_BYTE *)(a1 + 11) = v4;
      if ( v5 == 35 )
      {
        ++*(_BYTE *)(a1 + 8);
        v8 = *(unsigned __int8 *)(a1 + 519);
        *(_WORD *)(a1 + 12) = 0;
        sub_800268BC(a1, (int)off_800ED3C0[v8]);
        v7 = &dword_800EA438[3 * *(unsigned __int8 *)(a1 + 519)];
      }
      else
      {
        v6 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 12) = 1;
        *(_BYTE *)(a1 + 8) = v6 + 2;
        sub_800268BC(a1, (int)off_800ED3C0[*(unsigned __int8 *)(a1 + 519) + 9]);
        v7 = &dword_800EA45C[3 * *(unsigned __int8 *)(a1 + 519)];
        sub_800E72F0(a1, 5, 0);
      }
      sub_800E3444(a1, (__int16 *)v7);
      sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 79);
      sub_800BB30C(a1);
      sub_80024104(a1, 279);
      break;
    case 1:
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800E72F0(a1, 5, 0);
      }
      break;
    case 2:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      if ( *(int *)(a1 + 116) <= 0xFFFF )
      {
        v9 = *(__int16 *)(a1 + 12);
        ++*(_BYTE *)(a1 + 8);
        if ( v9 != 0 )
          v10 = &dword_800EA438[3 * *(unsigned __int8 *)(a1 + 519) + 9];
        else
          v10 = &dword_800EA438[3 * *(unsigned __int8 *)(a1 + 519)];
        *(_DWORD *)(a1 + 124) = *((__int16 *)v10 + 5) << 8;
      }
      break;
    case 3:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      if ( *(_BYTE *)(a1 + 313) != 0 )
      {
        *(_BYTE *)(a1 + 8) = 5;
        *(_WORD *)(a1 + 12) = 15;
        *(_WORD *)(a1 + 14) = 0;
        *(_BYTE *)(v2 + 50) = 0;
        if ( (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 < 3 )
          sub_8002B450(6, 2);
      }
      else if ( *(__int16 *)(a1 + 110) < 99 )
      {
        v11 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = 99;
        v12 = *(unsigned __int8 *)(a1 + 519);
        *(_BYTE *)(a1 + 8) = v11 + 1;
        *(_WORD *)(a1 + 12) = *((unsigned __int8 *)&dword_800EA498 + v12);
        sub_800268BC(a1, off_800ED3D8);
        sub_8002B450(6, 2);
        sub_800E72F0(a1, 12, 0);
        sub_80024104(a1, 289);
      }
      break;
    case 4:
      v13 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v13;
      if ( v13 << 16 == 0 )
        *(_BYTE *)(a1 + 8) = 17;
      break;
    case 5:
      if ( (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 < 3 )
      {
        if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
          *(_WORD *)(a1 + 14) |= 1u;
        if ( (*(_WORD *)(a1 + 470) & 0xB0) != 0 )
        {
          v14 = *(_WORD *)(a1 + 470) & 0x80;
          *(_WORD *)(a1 + 14) |= 2u;
          if ( v14 != 0 )
            *(_BYTE *)(a1 + 446) = 0;
          if ( (*(_WORD *)(a1 + 470) & 0x10) != 0 )
            *(_BYTE *)(a1 + 446) = 1;
          if ( (*(_WORD *)(a1 + 470) & 0x20) != 0 )
            *(_BYTE *)(a1 + 446) = 2;
        }
      }
      v15 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v15;
      if ( v15 << 16 == 0 )
      {
        if ( *(_WORD *)(a1 + 14) != 3 )
          goto LABEL_37;
        *(_BYTE *)(a1 + 8) = 6;
        v16 = *(unsigned __int8 *)(a1 + 446);
        *(_WORD *)(a1 + 12) = v16;
        *(_WORD *)(a1 + 14) = *((unsigned __int8 *)&dword_800EA49C + v16);
        sub_800268BC(a1, (int)off_800ED3C0[*(__int16 *)(a1 + 12) + 3]);
        sub_80024104(a1, 278);
      }
      break;
    case 6:
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        v17 = *(_BYTE *)(a1 + 12);
        *(_BYTE *)(a1 + 77) = 0;
        sub_800BB2A4(a1, v17 + 82);
        v18 = *(_WORD *)(a1 + 110) - 8;
        *(_WORD *)(a1 + 110) = v18;
        if ( v18 < 99 )
          *(_WORD *)(a1 + 110) = 99;
      }
      v19 = *(unsigned __int16 *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v19;
      if ( v19 << 16 == 0 )
LABEL_37:
        *(_BYTE *)(a1 + 8) = 16;
      break;
    case 0x10:
    case 0x11:
      *(_BYTE *)(a1 + 8) = 18;
      sub_800268BC(a1, off_800ED3DC);
      sub_800E3444(a1, (__int16 *)&dword_800EA480[2 * *(unsigned __int8 *)(a1 + 519)]);
      break;
    case 0x12:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      if ( sub_800B2738(a1) )
      {
        *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 0;
        sub_800C33D4(a1);
      }
      break;
    default:
      return;
  }
}

