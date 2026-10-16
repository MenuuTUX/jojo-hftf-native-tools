// sub_800E40C8
int __fastcall sub_800E40C8(int a1)
{
  int result; // $v0
  char v3; // $a0
  int v4; // $v1
  int v5; // $v1
  int v6; // $v1
  char v7; // $v0
  char v8; // $s1
  int v9; // $v1
  int v10; // $v1
  int v11; // $v1
  int v12; // $v1
  int v13; // $v1
  int v14; // $v1
  int v15; // $v0
  char v16; // $v0

  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      sub_800BB2A4(a1, 58);
      return sub_800268BC(a1, (int)off_800EDC98);
    case 1:
      if ( *(_BYTE *)(a1 + 77) != 0 )
        ++*(_BYTE *)(a1 + 8);
      return sub_80026A04(a1);
    case 2:
      ++*(_BYTE *)(a1 + 8);
      sub_80024104(a1, 271);
      sub_800BC074(a1, 0, 80);
      return sub_800BB530(a1, 1u);
    case 3:
      ++*(_BYTE *)(a1 + 8);
      sub_80024104(a1, 260);
      goto LABEL_7;
    case 4:
LABEL_7:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
        sub_80024104(a1, 294);
        v3 = *(_BYTE *)(a1 + 310);
        *(_WORD *)(a1 + 14) = 0;
        *(_WORD *)(a1 + 12) = 0;
        v4 = sub_80025548(v3 + 2, 0, 2);
        if ( v4 != 0 )
        {
          *(_BYTE *)(v4 + 4) = 40;
          *(_WORD *)(v4 + 12) = 60;
          *(_DWORD *)(v4 + 128) = a1;
          *(_BYTE *)(v4 + 137) = 15;
        }
        v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v5 != 0 )
        {
          *(_BYTE *)(v5 + 4) = 40;
          *(_DWORD *)(v5 + 128) = a1;
          *(_WORD *)(v5 + 12) = 60;
          *(_BYTE *)(v5 + 137) = 0;
        }
        v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v6 != 0 )
        {
          *(_BYTE *)(v6 + 4) = 50;
          *(_WORD *)(v6 + 12) = 60;
          *(_DWORD *)(v6 + 128) = a1;
          *(_BYTE *)(v6 + 137) = 15;
        }
      }
      return sub_80026A04(a1);
    case 5:
      if ( *(_WORD *)(a1 + 12) == 8 )
      {
        *(_DWORD *)(a1 + 116) = -145408;
        v7 = *(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 124) = -32768;
        *(_BYTE *)(a1 + 8) = v7 + 1;
        sub_800B4AD0(a1, 0xBu);
        goto LABEL_36;
      }
      if ( (*(_WORD *)(a1 + 14) & 3) != 0 )
        goto LABEL_36;
      ++*(_WORD *)(a1 + 12);
      sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
      v8 = 0;
      if ( *(_BYTE *)(a1 + 507) != 0 )
      {
        if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
        {
          v8 = 16;
        }
        else if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
        {
          v8 = 32;
        }
      }
      if ( (*(_WORD *)(a1 + 14) & 1) != 0 )
      {
        v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v9 != 0 )
        {
          *(_BYTE *)(v9 + 4) = 40;
          *(_WORD *)(v9 + 12) = 60;
          *(_DWORD *)(v9 + 128) = a1;
          *(_BYTE *)(v9 + 137) = v8 | 0xF;
        }
        v10 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v10 != 0 )
        {
          *(_BYTE *)(v10 + 4) = 40;
          *(_DWORD *)(v10 + 128) = a1;
          *(_WORD *)(v10 + 12) = 60;
          *(_BYTE *)(v10 + 137) = v8 | *(_BYTE *)(a1 + 14) & 7;
        }
        v11 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v11 != 0 )
        {
          *(_BYTE *)(v11 + 4) = 40;
LABEL_35:
          *(_WORD *)(v11 + 12) = 60;
          *(_DWORD *)(v11 + 128) = a1;
          *(_BYTE *)(v11 + 137) = v8 | 0xF;
        }
      }
      else
      {
        v12 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v12 != 0 )
        {
          *(_BYTE *)(v12 + 4) = 40;
          *(_WORD *)(v12 + 12) = 60;
          *(_DWORD *)(v12 + 128) = a1;
          *(_BYTE *)(v12 + 137) = v8 | 0xF;
        }
        v13 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v13 != 0 )
        {
          *(_BYTE *)(v13 + 4) = 40;
          *(_DWORD *)(v13 + 128) = a1;
          *(_WORD *)(v13 + 12) = 60;
          *(_BYTE *)(v13 + 137) = v8 | *(_BYTE *)(a1 + 14) & 7;
        }
        v11 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v11 != 0 )
        {
          *(_BYTE *)(v11 + 4) = 50;
          goto LABEL_35;
        }
      }
LABEL_36:
      v14 = *(unsigned __int8 *)(a1 + 11);
      ++*(_WORD *)(a1 + 14);
      if ( v14 != 0 )
        v15 = *(_DWORD *)(a1 + 104) - 0x2000;
      else
        v15 = *(_DWORD *)(a1 + 104) + 0x2000;
      *(_DWORD *)(a1 + 104) = v15;
      return sub_80026A04(a1);
    case 6:
      sub_800B428C((_DWORD *)a1);
      if ( !sub_800B2738(a1) )
        return sub_80026A04(a1);
      v16 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 8) = v16 + 1;
      return sub_800B4AD0(a1, 0x10u);
    case 7:
      if ( *(char *)(a1 + 77) != -1 )
        return sub_80026A04(a1);
      return sub_800C1F38(a1);
    default:
      return result;
  }
}

