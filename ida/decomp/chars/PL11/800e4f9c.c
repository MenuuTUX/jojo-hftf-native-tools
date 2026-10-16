// sub_800E4F9C
int __fastcall sub_800E4F9C(int a1)
{
  int v1; // $s0
  int v2; // $s1
  int result; // $v0
  char v4; // $v1
  char v5; // $v0
  char v6; // $v1
  __int16 v7; // $v1
  int v8; // $v1
  int v9; // $a2
  int v10; // $a0
  int v11; // $v1
  int v12; // $a1
  __int16 v13; // $v0
  char v14; // $v0

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v4 = *(_BYTE *)(a1 + 186);
      ++*(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 176) = v4;
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      sub_800268BC(a1, (int)off_800EB928);
      sub_800BB2A4(v1, 90);
      result = (int)sub_80024104(v1, 260);
      break;
    case 1:
      *(_BYTE *)(v2 + 263) = 8;
      *(_BYTE *)(a1 + 263) = 8;
      sub_80026A04(a1);
      result = 1;
      if ( *(_BYTE *)(v1 + 77) == 1 )
      {
        v5 = *(_BYTE *)(v1 + 8);
        *(_BYTE *)(v1 + 77) = 0;
        *(_BYTE *)(v1 + 8) = v5 + 1;
        sub_800BB530(v2, 1u);
        result = sub_800BC074(v1, -42, 100);
      }
      break;
    case 2:
      sub_80026A04(a1);
      result = 1;
      if ( *(_BYTE *)(v1 + 77) == 1 )
      {
        result = 16;
        if ( (unsigned int)*(unsigned __int8 *)(v1 + 313) - 1 >= 2 )
          result = sub_800C1F38(v1);
        else
          *(_BYTE *)(v1 + 8) = 16;
      }
      break;
    case 0x10:
      sub_80026A04(a1);
      result = 2;
      if ( *(_BYTE *)(v1 + 77) == 2 )
      {
        ++*(_BYTE *)(v1 + 8);
        result = sub_800E6010(v1, &dword_800E866C);
      }
      break;
    case 0x11:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)v1);
      result = 3;
      if ( *(_BYTE *)(v1 + 77) == 3 )
      {
        v6 = *(_BYTE *)(v1 + 8);
        *(_DWORD *)(v1 + 12) = 32;
        *(_BYTE *)(v1 + 8) = v6 + 1;
        sub_800BB2A4(v1, 91);
        *(_DWORD *)(v1 + 120) = dword_80066CE8 + 12582912;
        sub_8002B008(v1, 0);
        sub_8002B0FC(v1, 0);
        result = *(char *)(v1 + 310);
        v7 = 168;
        if ( *(_BYTE *)(v1 + 310) != 0 )
          v7 = 192;
        *(_WORD *)(v1 + 30) = v7;
      }
      break;
    case 0x12:
      if ( (byte_80066C60 & 3) == 0 )
      {
        sub_80029714((unsigned __int8 *)a1, 4u, 8);
        a1 = v1;
      }
      sub_8002B008(a1, 0);
      sub_8002B0FC(v1, 0);
      v8 = *(__int16 *)(v1 + 14);
      v9 = *(__int16 *)((char *)dword_8005A300 + ((4 * v8) | 2));
      v10 = SLOWORD(dword_8005A300[v8]);
      v11 = *(_DWORD *)(v1 + 120);
      v12 = (unsigned __int8)(*(_WORD *)(v1 + 14) + 16);
      *(_WORD *)(v1 + 14) = v12;
      *(_DWORD *)(v1 + 104) = v11 + 2560 * v9;
      *(_DWORD *)(v1 + 108) = (v10 << 7) + 5439488;
      if ( v12 == 128 )
        sub_80024104(v1, 290);
      v13 = *(_WORD *)(v1 + 12) - 1;
      *(_WORD *)(v1 + 12) = v13;
      if ( (v13 & 1) == 0 )
        sub_800E6134(v1, 5, 1);
      result = *(__int16 *)(v1 + 12);
      if ( *(_WORD *)(v1 + 12) == 0 )
      {
        v14 = *(_BYTE *)(v1 + 8);
        *(_DWORD *)(v1 + 108) = 6488064;
        *(_BYTE *)(v1 + 8) = v14 + 1;
        sub_800268BC(v1, off_800EB92C);
        *(_WORD *)(v1 + 30) = *(_WORD *)(v1 + 132);
        sub_8002B08C(2u);
        result = sub_8002B180(2u);
      }
      break;
    case 0x13:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(v1 + 77) == -1 )
      {
        ++*(_BYTE *)(v1 + 8);
        sub_800268BC(v1, off_800EB62C);
        result = sub_800E6010(v1, dword_800E8674);
      }
      break;
    case 0x14:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)v1);
      result = sub_800B2738(v1);
      if ( result != 0 )
        result = sub_800C33D4(v1);
      break;
    default:
      return result;
  }
  return result;
}

