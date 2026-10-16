// sub_800E4C24
void __fastcall sub_800E4C24(int a1)
{
  int v2; // $s1
  int v3; // $s2
  char v4; // $v1
  char v5; // $v0
  int v6; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = a1 + 396;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      *(_WORD *)(a1 + 110) = 99;
      v4 = *(_BYTE *)(a1 + 186);
      ++*(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 176) = v4;
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      sub_800268BC(a1, (int)off_800EB904);
      sub_80024104(v2, 261);
      return;
    case 1:
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800BB530(v2, 2u);
        sub_800BC074(a1, 6, 90);
      }
      return;
    case 2:
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 77) == 3 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800E6010(a1, dword_800E865C);
      }
      return;
    case 3:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      if ( *(_BYTE *)(a1 + 77) == 2 )
      {
        ++*(_BYTE *)(a1 + 8);
        *(_BYTE *)(v2 + 263) = 8;
        *(_BYTE *)(a1 + 263) = 8;
        sub_800E6134(a1, 12, 128);
        *(_BYTE *)(v3 + 11) = 1;
      }
      return;
    case 4:
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        v5 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 12) = 32;
        *(_BYTE *)(a1 + 8) = v5 + 1;
        *(_BYTE *)(v3 + 11) = 0;
      }
      return;
    case 5:
      *(_BYTE *)(v2 + 263) = 8;
      v6 = *(unsigned __int16 *)(a1 + 12);
      *(_BYTE *)(a1 + 263) = 8;
      *(_WORD *)(a1 + 12) = --v6;
      if ( v6 << 16 == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800E14E8(a1);
        sub_8002B008(a1, 0);
        sub_8002B0FC(a1, 0);
      }
      return;
    case 6:
      sub_8002B008(a1, 0);
      sub_8002B0FC(a1, 0);
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      if ( byte_80066CAD[1] != 0 || BYTE1(dword_80066CA8) != 0 )
      {
        if ( *(__int16 *)(a1 + 110) < 84 )
          *(_WORD *)(a1 + 110) = 83;
      }
      else if ( sub_800E14F8(a1, *(_BYTE *)(a1 + 519), 1) != -1 )
      {
        return;
      }
      ++*(_BYTE *)(a1 + 8);
      *(_BYTE *)(v2 + 263) = 0;
      *(_BYTE *)(a1 + 263) = 0;
      sub_800268BC(a1, (int)off_800EB90C);
      sub_8002B08C(2u);
      sub_8002B180(2u);
      return;
    case 7:
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800B4AD0(a1, 0xBu);
        sub_800E6010(a1, dword_800E8664);
      }
      return;
    case 8:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      if ( sub_800B2738(a1) )
        sub_800C33D4(a1);
      return;
    default:
      return;
  }
}

