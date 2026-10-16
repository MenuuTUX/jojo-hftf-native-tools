// sub_800F91A0
void __fastcall sub_800F91A0(int a1)
{
  int v2; // $s2
  char v3; // $v1
  char v4; // $v0
  int v5; // $v1
  int v6; // $v1
  int v7; // $a0
  int *v8; // $a1
  char v9; // $a1
  int v10; // $v1
  int v11; // $v0
  int v12; // $v1
  unsigned __int8 *v13; // $v1
  int v14; // $s0
  int *v15; // $a1
  unsigned __int8 *v16; // $v0
  int v17; // $v0
  bool v18; // dc
  char v19; // $v0
  unsigned int v20; // $a0
  int v21; // $s0
  int v22; // $v0
  int v23; // $v0

  v2 = a1 + 396;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v3 = *(_BYTE *)(a1 + 186);
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v4 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 176) = v3;
      v5 = *(__int16 *)(a1 + 110);
      *(_BYTE *)(a1 + 8) = v4 + 1;
      if ( v5 == 35 )
      {
        v6 = *(unsigned __int8 *)(a1 + 519);
        *(_BYTE *)(a1 + 9) = 0;
        sub_800268BC(a1, *((_DWORD *)&off_80100FB4 + v6));
        v7 = a1;
        v8 = dword_800FDCFC;
      }
      else
      {
        *(_BYTE *)(a1 + 9) = 1;
        sub_800268BC(a1, *((_DWORD *)&off_80100FB4 + *(unsigned __int8 *)(a1 + 519) + 3));
        v7 = a1;
        v8 = dword_800FDD04;
      }
      sub_800FB810(v7, v8);
      v9 = *(_BYTE *)(a1 + 519);
      *(_DWORD *)(a1 + 112) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 120) = 0;
      *(_DWORD *)(a1 + 124) = 0;
      sub_800BB2A4(a1, v9 + 69);
      sub_800BB30C(a1);
      sub_80024104(a1, 271);
      break;
    case 1:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      v10 = *(char *)(a1 + 77);
      if ( v10 == -1 )
      {
        v12 = *(unsigned __int8 *)(a1 + 9);
        ++*(_BYTE *)(a1 + 8);
        if ( v12 != 0 )
        {
          v16 = (unsigned __int8 *)&dword_800FDD84[1] + 2 * *(unsigned __int8 *)(a1 + 519) + 2;
          v14 = *v16;
          v15 = &dword_800FDD24[2 * *(unsigned __int8 *)(a1 + 519)];
          *(_WORD *)(a1 + 12) = v16[1];
        }
        else
        {
          v13 = (unsigned __int8 *)dword_800FDD84 + 2 * *(unsigned __int8 *)(a1 + 519);
          v14 = *v13;
          v15 = &dword_800FDD0C[2 * *(unsigned __int8 *)(a1 + 519)];
          *(_WORD *)(a1 + 12) = v13[1];
        }
        sub_800FB810(a1, v15);
        sub_800268BC(a1, (int)off_80100FE8[v14]);
        *(_WORD *)(a1 + 14) = 0;
        *(_BYTE *)(v2 + 4) = 0;
        *(_BYTE *)(v2 + 6) = v14;
        sub_80024104(a1, 290);
      }
      else if ( v10 == 1 )
      {
        v11 = *(unsigned __int8 *)(a1 + 9);
        *(_BYTE *)(a1 + 77) = 0;
        sub_800FB810(a1, &dword_800FDCFC[2 * v11]);
        sub_800FB934(a1, 4, 0);
      }
      break;
    case 2:
      v17 = *(unsigned __int8 *)(a1 + 400);
      v18 = v17 == 255;
      v19 = v17 + 1;
      if ( !v18 )
        *(_BYTE *)(a1 + 400) = v19;
      v20 = *(unsigned __int8 *)(a1 + 400);
      if ( v20 < (unsigned __int8)byte_800FDD94
        || (unsigned __int8)byte_800FDD95 < v20
        || (*(_WORD *)(a1 + 470) & 0xB0) == 0 )
      {
        goto LABEL_21;
      }
      *(_BYTE *)(a1 + 8) = 16;
      v21 = *((unsigned __int8 *)dword_800FDD98 + (*(unsigned __int16 *)(a1 + 460) >> 12));
      if ( v21 == 255 )
        LOBYTE(v21) = *(_BYTE *)(v2 + 6);
      *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800FDD91;
      *(_WORD *)(a1 + 14) = (unsigned __int8)byte_800FDD96;
      sub_800FB810(a1, &dword_800FDD44[2 * (unsigned __int8)v21]);
      sub_800268BC(a1, (int)off_80100FE8[(unsigned __int8)v21]);
      sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 72);
      sub_800BB30C(a1);
      sub_80024104(a1, 290);
      *(_BYTE *)(v2 + 4) = -1;
      break;
    case 0x10:
      v23 = *(unsigned __int16 *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v23;
      if ( v23 << 16 == 0 )
        ++*(_BYTE *)(a1 + 8);
      break;
    case 0x11:
LABEL_21:
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        sub_800B428C((_DWORD *)a1);
        if ( *(_BYTE *)(a1 + 518) != 4 && *(int *)(a1 + 116) <= 0 && *(__int16 *)(a1 + 110) < 68 )
        {
          *(_DWORD *)(a1 + 108) = 4390912;
          *(_DWORD *)(a1 + 112) = 0;
          *(_DWORD *)(a1 + 120) = 0;
          *(_DWORD *)(a1 + 116) = 0;
          *(_DWORD *)(a1 + 124) = 0;
        }
      }
      v22 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v22;
      if ( v22 << 16 == 0 )
      {
        *(_BYTE *)(a1 + 8) = 32;
        sub_800268BC(a1, off_80100E2C);
        sub_800FB810(a1, dword_800FDD3C);
      }
      break;
    case 0x20:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      if ( sub_800B2738(a1) )
      {
        if ( *(_BYTE *)(a1 + 518) == 4 )
        {
          *(_DWORD *)(a1 + 108) = 2293760;
          sub_800C1F38(a1);
        }
        else
        {
          sub_800C33D4(a1);
        }
      }
      break;
    default:
      return;
  }
}

