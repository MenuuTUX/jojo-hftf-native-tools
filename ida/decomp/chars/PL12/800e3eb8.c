// sub_800E3EB8
int __fastcall sub_800E3EB8(int a1)
{
  int v3; // $v1
  int v4; // $v1
  int v5; // $v1
  int v6; // $v1
  int v7; // $v1
  int v8; // $v1
  int v9; // $v1
  int v10; // $v1

  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      sub_800BB2A4(a1, 58);
      return sub_800268BC(a1, off_800EE508);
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
        sub_80024104(a1, 294);
        *(_WORD *)(a1 + 14) = 0;
        *(_WORD *)(a1 + 12) = 0;
        sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
        v3 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v3 != 0 )
        {
          *(_BYTE *)(v3 + 4) = 40;
          *(_WORD *)(v3 + 12) = 60;
          *(_DWORD *)(v3 + 128) = a1;
          *(_BYTE *)(v3 + 137) = 15;
        }
        v4 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v4 != 0 )
        {
          *(_BYTE *)(v4 + 4) = 40;
          *(_DWORD *)(v4 + 128) = a1;
          *(_WORD *)(v4 + 12) = 60;
          *(_BYTE *)(v4 + 137) = 0;
        }
        v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v5 != 0 )
        {
          *(_BYTE *)(v5 + 4) = 50;
          *(_WORD *)(v5 + 12) = 60;
          *(_DWORD *)(v5 + 128) = a1;
          *(_BYTE *)(v5 + 137) = 15;
        }
      }
      return sub_80026A04(a1);
    case 5:
      if ( *(_WORD *)(a1 + 12) == 8 )
      {
        ++*(_BYTE *)(a1 + 8);
        goto LABEL_32;
      }
      if ( (*(_WORD *)(a1 + 14) & 3) != 0 )
        goto LABEL_32;
      ++*(_WORD *)(a1 + 12);
      sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
      if ( (*(_WORD *)(a1 + 14) & 1) != 0 )
      {
        v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v6 != 0 )
        {
          *(_BYTE *)(v6 + 4) = 40;
          *(_WORD *)(v6 + 12) = 60;
          *(_DWORD *)(v6 + 128) = a1;
          *(_BYTE *)(v6 + 137) = 15;
        }
        v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v7 != 0 )
        {
          *(_BYTE *)(v7 + 4) = 40;
          *(_DWORD *)(v7 + 128) = a1;
          *(_WORD *)(v7 + 12) = 60;
          *(_BYTE *)(v7 + 137) = *(_BYTE *)(a1 + 14) & 7;
        }
        v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v8 != 0 )
        {
          *(_BYTE *)(v8 + 4) = 40;
LABEL_31:
          *(_WORD *)(v8 + 12) = 60;
          *(_DWORD *)(v8 + 128) = a1;
          *(_BYTE *)(v8 + 137) = 15;
        }
      }
      else
      {
        v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v9 != 0 )
        {
          *(_BYTE *)(v9 + 4) = 40;
          *(_WORD *)(v9 + 12) = 60;
          *(_DWORD *)(v9 + 128) = a1;
          *(_BYTE *)(v9 + 137) = 15;
        }
        v10 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v10 != 0 )
        {
          *(_BYTE *)(v10 + 4) = 40;
          *(_DWORD *)(v10 + 128) = a1;
          *(_WORD *)(v10 + 12) = 60;
          *(_BYTE *)(v10 + 137) = *(_BYTE *)(a1 + 14) & 7;
        }
        v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
        if ( v8 != 0 )
        {
          *(_BYTE *)(v8 + 4) = 50;
          goto LABEL_31;
        }
      }
LABEL_32:
      ++*(_WORD *)(a1 + 14);
      return sub_80026A04(a1);
    case 6:
      return sub_800E5EA4(a1);
    default:
      return sub_800E5F04(a1);
  }
}

