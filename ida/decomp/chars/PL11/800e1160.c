// sub_800E1160
void __fastcall sub_800E1160(int a1)
{
  int v2; // $s2
  int v3; // $s1
  char v4; // $v0
  char v5; // $v0
  char v6; // $v0
  char v7; // $v0
  int v8; // $v0
  char v9; // $v0
  char v10; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = a1 + 396;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v4 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 263) = 8;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      sub_800268BC(a1, (int)off_800E8B94);
      sub_80024104(a1, 268);
      return;
    case 1:
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800BB530(a1, 2u);
        sub_800BC074(a1, -14, 92);
      }
      return;
    case 2:
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 77) == 3 )
      {
        v5 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = 75;
        *(_BYTE *)(a1 + 8) = v5 + 1;
        sub_800E6010(a1, dword_800E7F14);
      }
      return;
    case 3:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      if ( *(_BYTE *)(a1 + 77) == 2 )
      {
        v6 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 263) = 8;
        *(_BYTE *)(a1 + 8) = v6 + 1;
        sub_800E6134(a1, 12, 0);
        *(_BYTE *)(v3 + 11) = 1;
      }
      return;
    case 4:
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        v7 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 12) = 32;
        *(_BYTE *)(a1 + 8) = v7 + 1;
        *(_BYTE *)(v3 + 11) = 0;
      }
      return;
    case 5:
      v8 = *(unsigned __int16 *)(a1 + 12);
      *(_BYTE *)(a1 + 263) = 8;
      *(_WORD *)(a1 + 12) = --v8;
      if ( v8 << 16 == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800E14E8();
        sub_8002B008(a1, 0);
        sub_8002B0FC(a1, 0);
      }
      return;
    case 6:
      sub_8002B008(a1, 0);
      sub_8002B0FC(a1, 0);
      *(_BYTE *)(a1 + 263) = 8;
      if ( byte_80066CAD[1] != 0 || BYTE1(dword_80066CA8) != 0 )
      {
        if ( *(__int16 *)(a1 + 110) < 84 )
          *(_WORD *)(a1 + 110) = 83;
      }
      else if ( sub_800E14F8(a1, *(unsigned __int8 *)(a1 + 519), 0) != -1 )
      {
        return;
      }
      v9 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 263) = 0;
      *(_BYTE *)(a1 + 8) = v9 + 1;
      sub_800268BC(a1, (int)off_800E8B9C);
      *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 132);
      sub_8002B08C(2u);
      sub_8002B180(2u);
      return;
    case 7:
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800B4AD0(a1, 0x27u);
        *(_WORD *)(a1 + 30) = *(_WORD *)(a1 + 132);
      }
      return;
    case 8:
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800B4AD0(a1, 0xBu);
        sub_800E6010(a1, dword_800E7F1C);
      }
      return;
    case 9:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      if ( *(__int16 *)(a1 + 110) < 35 )
      {
        v10 = *(_BYTE *)(a1 + 502);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 11) = v10;
        sub_800AF7EC(a1);
      }
      return;
    default:
      return;
  }
}

