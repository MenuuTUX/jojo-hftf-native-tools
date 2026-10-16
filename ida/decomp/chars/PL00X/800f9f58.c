// sub_800F9F58
void __fastcall sub_800F9F58(int a1, int a2)
{
  _WORD *v3; // $s1
  int v4; // $v0
  int *v5; // $a1
  unsigned __int8 v6; // $a0
  int v7; // $v0
  int v8; // $v1
  int v9; // $v1
  char v10; // $v0

  v3 = (_WORD *)(a1 + 396);
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 7);
      sub_800FB4D0(a1, a2);
      *(_BYTE *)(a1 + 263) = 60;
      *(_WORD *)(a1 + 12) = 60;
      *(_WORD *)(a1 + 14) = 0;
      *(_BYTE *)(a1 + 543) = 0;
      *v3 = 3;
      v4 = 0x40000;
      if ( *(_BYTE *)(a1 + 11) == 0 )
        v4 = -262144;
      *(_DWORD *)(a1 + 112) = v4;
      *(_DWORD *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 120) = 0;
      sub_800BB2A4(a1, 75);
      v5 = (int *)off_801013F8;
      goto LABEL_17;
    case 1:
      if ( *(_BYTE *)(a1 + 543) != 0 )
      {
        v6 = *(_BYTE *)(a1 + 310) + 4;
        ++*(_BYTE *)(a1 + 7);
        v7 = sub_80025548(v6, 0, 4);
        if ( v7 != 0 )
        {
          *(_DWORD *)(v7 + 128) = a1;
          *(_BYTE *)(v7 + 4) = 0;
        }
        v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 4);
        if ( v8 != 0 )
        {
          *(_DWORD *)(v8 + 128) = a1;
          *(_BYTE *)(v8 + 4) = 1;
        }
        sub_80024104(a1, 277);
        sub_800268BC(a1, (int)off_801013FC);
      }
      goto LABEL_20;
    case 2:
      sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
      --*(_WORD *)(a1 + 12);
      if ( *(_BYTE *)(a1 + 12) != 0 )
      {
        if ( *(char *)(a1 + 77) == -1 )
        {
          v9 = *(char *)(a1 + 78);
          *(_BYTE *)(a1 + 77) = 0;
          sub_800BB2A4(a1, aLmnojjj_0[v9]);
        }
        sub_800B428C((_DWORD *)a1);
LABEL_20:
        sub_80026A04(a1);
      }
      else
      {
        ++*(_BYTE *)(a1 + 7);
        sub_800BB2A4(a1, 89);
      }
      return;
    case 3:
      v10 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 14) = 1;
      *(_BYTE *)(a1 + 543) = 1;
      *(_BYTE *)(a1 + 7) = v10 + 1;
      sub_80024104(a1, 278);
      v5 = (int *)off_801013D8;
LABEL_17:
      sub_800268BC(a1, (int)v5);
      return;
    case 4:
      if ( *(char *)(a1 + 77) == -1 )
        sub_800C1F38(a1);
      goto LABEL_20;
    default:
      return;
  }
}

