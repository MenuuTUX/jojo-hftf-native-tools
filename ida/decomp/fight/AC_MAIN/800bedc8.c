// sub_800BEDC8
int __fastcall sub_800BEDC8(int a1)
{
  char v2; // $a1
  int v3; // $s1
  int v4; // $s2
  char v5; // $v1
  __int16 v6; // $a0
  int v7; // $v0
  int v8; // $v0
  int v9; // $v1
  __int16 v10; // $v0
  int v11; // $v1
  int result; // $v0
  int v13; // $v1
  char v14; // $v1
  char v15; // $v0
  int v16; // $v1
  int v17; // $v1
  int v18; // $v0
  int v19; // $v1
  int v20; // $v1

  v2 = *(_BYTE *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = *(_DWORD *)(a1 + 380);
  *(_BYTE *)(a1 + 1) = 1;
  switch ( v2 )
  {
    case 0:
      *(_BYTE *)(a1 + 8) = 1;
      *(_WORD *)(a1 + 362) = -1;
      if ( *(__int16 *)(v3 + 362) < 0 )
        *(_WORD *)(v3 + 362) = -1;
      sub_800B98C4(a1);
      sub_800BB27C(a1);
      sub_800BB27C(v3);
      sub_800AE1B8();
      v5 = *(_BYTE *)(a1 + 186);
      v6 = *(_WORD *)(a1 + 132);
      v7 = *(char *)(a1 + 310);
      *(_BYTE *)(a1 + 513) = 0;
      *(_BYTE *)(a1 + 176) = v5;
      *(_WORD *)(a1 + 30) = v6;
      *(_BYTE *)(a1 + 177) = v7 != 0;
      *(_BYTE *)(v3 + 515) = 0;
      *(_BYTE *)(a1 + 515) = 0;
      *(_BYTE *)(v3 + 514) = 0;
      v8 = *(_DWORD *)(a1 + 304);
      *(_BYTE *)(a1 + 514) = 0;
      *(_BYTE *)(a1 + 185) = 1;
      v9 = *(unsigned __int8 *)(v8 + 51);
      if ( v9 != 2 && v9 != 4 )
        *(_BYTE *)(v3 + 185) = 0;
      *(_BYTE *)(a1 + 604) = 0;
      *(_BYTE *)(v3 + 604) = 0;
      *(_WORD *)(a1 + 182) = 0;
      *(_WORD *)(a1 + 180) = 0;
      *(_WORD *)(v3 + 182) = 0;
      *(_WORD *)(v3 + 180) = 0;
      v10 = *(_WORD *)(a1 + 132);
      *(_WORD *)(a1 + 12) = 0;
      *(_BYTE *)(a1 + 508) = 0;
      *(_WORD *)(a1 + 30) = v10;
      *(_WORD *)(v3 + 30) = *(_WORD *)(v3 + 132);
      v11 = *(char *)(a1 + 311);
      *(_BYTE *)(a1 + 355) = 0;
      *(_BYTE *)(a1 + 354) = 0;
      *(_BYTE *)(a1 + 561) = 0;
      *(_BYTE *)(a1 + 545) = 0;
      *(_BYTE *)(a1 + 597) = 0;
      *(_BYTE *)(a1 + 516) = 0;
      if ( v11 != 8 )
      {
        *(_BYTE *)(v3 + 1) = 0;
        *(_BYTE *)(v3 + 516) = 0;
      }
      return sub_800BCC04(a1, 1);
    case 1:
      v13 = *(unsigned __int8 *)(a1 + 344);
      *(_BYTE *)(a1 + 8) = v2 + 1;
      if ( v13 == 0 )
        sub_800C7594();
      if ( *(unsigned __int8 *)(*(_DWORD *)(v4 + 304) + 35) >= (unsigned int)(unsigned __int8)byte_800CBD58[(unsigned __int8)byte_80066CA5[1]]
        || byte_8006D2D1 == 9 )
      {
        LOBYTE(word_80066CC6) = 120;
        return (int)sub_80024104(a1, 256);
      }
      else
      {
        LOBYTE(word_80066CC6) = 60;
        return (int)sub_80024104(a1, 265);
      }
    case 2:
      if ( *(char *)(a1 + 325) > 0 )
      {
        v14 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
        v15 = *(_BYTE *)(a1 + 325);
        *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
        *(_BYTE *)(a1 + 325) = v15 - 1;
        result = *(unsigned __int16 *)(a1 + 106) + v14;
        *(_WORD *)(a1 + 106) = result;
        return result;
      }
      v16 = *(unsigned __int8 *)(a1 + 262);
      *(_BYTE *)(a1 + 8) = v2 + 1;
      *(_DWORD *)(a1 + 116) = 327680;
      *(_DWORD *)(a1 + 124) = -16384;
      *(_DWORD *)(a1 + 112) = 229376;
      *(_DWORD *)(a1 + 120) = 0;
      if ( v16 == 0 )
      {
        v17 = *(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 112) = -229376;
        *(_DWORD *)(a1 + 120) = -v17;
      }
      if ( *(_BYTE *)(a1 + 311) != 21 )
        return sub_800BCC04(a1, 63);
      v18 = *(_DWORD *)(a1 + 300);
      *(_BYTE *)(a1 + 8) = 5;
      return (*(int (__fastcall **)(int))(v18 + 88))(a1);
    case 3:
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      result = *(__int16 *)(a1 + 118);
      if ( result < 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        return sub_800BCC04(a1, 64);
      }
      break;
    case 4:
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      result = sub_800B2738(a1);
      if ( result == 0 )
        return result;
      v19 = *(char *)(a1 + 311);
      ++*(_BYTE *)(a1 + 8);
      if ( v19 != 13 && v19 != 21 )
      {
        sub_80024564(a1);
        sub_8002B450(4, 2);
        sub_800C7374(a1, 0);
      }
      v20 = *(char *)(a1 + 311);
      *(_WORD *)(a1 + 110) = 35;
      if ( v20 != 0 && v20 != 24 )
        return sub_800BCC04(a1, 65);
      v18 = *(_DWORD *)(a1 + 300);
      return (*(int (__fastcall **)(int))(v18 + 88))(a1);
    default:
      result = -1;
      if ( v2 == 5 )
      {
        if ( *(char *)(a1 + 77) == -1 )
        {
          *(_BYTE *)(a1 + 8) = v2 + 1;
          LOBYTE(word_80066CC6) = 0;
          byte_80066CA5[2] |= *(_BYTE *)(a1 + 2) + 1;
        }
        return sub_80026A04(a1);
      }
      break;
  }
  return result;
}

