// sub_800FA4D4
int __fastcall sub_800FA4D4(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int v4; // $a1
  char v5; // $v0
  int result; // $v0
  int v7; // $v0
  int v8; // $v1
  int v9; // $v1
  char v10; // $v0
  __int16 v11; // $v1
  char v12; // $v0
  char v13; // $v0
  char v14; // $v1
  int i; // $s1
  int v16; // $v0
  unsigned __int16 v17; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(v2 + 5);
  v4 = *(_DWORD *)(a1 + 380);
  if ( v3 == 1 && *(_BYTE *)(v2 + 6) != 0 || v3 == 2 )
    *(_BYTE *)(a1 + 8) = -1;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v5 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 543) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_BYTE *)(a1 + 8) = v5 + 1;
      return sub_800268BC(a1, (int)off_80103D60);
    case 1:
      ++*(_BYTE *)(a1 + 8);
      sub_80024104(a1, 271);
      sub_800BC074(a1, 0, 80);
      return sub_800BB530(a1, 1u);
    case 2:
      ++*(_BYTE *)(a1 + 8);
      sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
      v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 3, 0);
      if ( v7 != 0 )
      {
        *(_DWORD *)(v7 + 128) = a1;
        *(_BYTE *)(v7 + 4) = 0;
      }
      v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 3, 0);
      if ( v8 != 0 )
      {
        *(_DWORD *)(v8 + 128) = a1;
        *(_BYTE *)(v8 + 4) = 1;
      }
      v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 3, 0);
      if ( v9 != 0 )
      {
        *(_DWORD *)(v9 + 128) = a1;
        *(_BYTE *)(v9 + 4) = 2;
      }
      *(_WORD *)(a1 + 12) = 60;
      return 60;
    case 3:
      if ( *(_BYTE *)(v4 + 355) != 0 )
      {
        v10 = *(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 116) = 638976;
        *(_DWORD *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 112) = 0;
        *(_DWORD *)(a1 + 120) = 0;
        *(_BYTE *)(a1 + 8) = v10 + 1;
        sub_80024104(a1, 108);
        return sub_800B4AD0(a1, 0xAu);
      }
      if ( *(char *)(a1 + 77) != -1 || *(_WORD *)(a1 + 12) != 0 )
        goto LABEL_22;
      if ( *(__int16 *)(a1 + 110) < 36 )
      {
        *(_BYTE *)(a1 + 8) = 10;
LABEL_22:
        --*(_WORD *)(a1 + 12);
        return sub_80026A04(a1);
      }
      else
      {
        *(_DWORD *)(a1 + 124) = -26624;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 112) = 0;
        *(_DWORD *)(a1 + 120) = 0;
        *(_BYTE *)(a1 + 8) = 9;
        return sub_800B4AD0(a1, 0xBu);
      }
    case 4:
      if ( *(_BYTE *)(a1 + 77) == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80024104(a1, 273);
      }
      return sub_80026A04(a1);
    case 5:
      sub_800B428C((_DWORD *)a1);
      if ( *(__int16 *)(a1 + 110) >= 444 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80024104(a1, 269);
        v11 = HIWORD(dword_80066CE8);
        *(_DWORD *)(a1 + 116) = -262144;
        *(_BYTE *)(a1 + 176) = -125;
        *(_WORD *)(a1 + 240) = 31;
        *(_WORD *)(a1 + 238) = 31;
        *(_WORD *)(a1 + 106) = v11 + 192;
        sub_800268BC(a1, off_80103D48);
      }
      return sub_80026A04(a1);
    case 6:
      sub_800B428C((_DWORD *)a1);
      if ( *(__int16 *)(a1 + 110) < 147 )
      {
        v12 = *(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 116) = 0;
        *(_WORD *)(a1 + 110) = 147;
        *(_BYTE *)(a1 + 8) = v12 + 1;
      }
      return sub_80026A04(a1);
    case 7:
      v13 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 12) = 60;
      *(_BYTE *)(a1 + 8) = v13 + 1;
      sub_80024104(a1, 260);
      *(_BYTE *)(a1 + 543) = 1;
      return 1;
    case 8:
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        if ( (*(_WORD *)(a1 + 12) & 1) == 0 )
        {
          sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
          sub_80024104(a1, 294);
          for ( i = 0; i < 4; ++i )
          {
            v16 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 9);
            if ( v16 != 0 )
              *(_DWORD *)(v16 + 128) = a1;
          }
        }
        result = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = result;
      }
      else
      {
        v14 = *(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 116) = 638976;
        *(_DWORD *)(a1 + 124) = -26624;
        *(_DWORD *)(a1 + 112) = 0;
        *(_DWORD *)(a1 + 120) = 0;
        *(_BYTE *)(a1 + 543) = 0;
        *(_BYTE *)(a1 + 8) = v14 + 1;
        return sub_800B4AD0(a1, 0xAu);
      }
      return result;
    case 9:
      sub_800B428C((_DWORD *)a1);
      if ( sub_800B2738(a1) )
      {
        *(_BYTE *)(a1 + 176) = 0;
        *(_WORD *)(a1 + 240) = 63;
        *(_WORD *)(a1 + 238) = 63;
        sub_800BB980(a1);
        sub_800C33D4(a1);
      }
      if ( *(unsigned __int16 *)(a1 + 238) < 0x3Fu )
      {
        v17 = *(_WORD *)(a1 + 240) + 1;
        *(_WORD *)(a1 + 240) = v17;
        *(_WORD *)(a1 + 238) = v17;
        if ( v17 >= 0x40u )
        {
          *(_BYTE *)(a1 + 176) = 0;
          *(_WORD *)(a1 + 240) = 63;
          *(_WORD *)(a1 + 238) = 63;
        }
      }
      return sub_80026A04(a1);
    case 0xA:
      sub_800BB980(a1);
      return sub_800C1F38(a1);
    default:
      sub_80024104(a1, 109);
      *(_BYTE *)(a1 + 516) = 0;
      return sub_800FB684(a1);
  }
}

