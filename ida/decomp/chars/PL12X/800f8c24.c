// sub_800F8C24
int __fastcall sub_800F8C24(int a1)
{
  char v2; // $a2
  char v4; // $a0
  int v5; // $v1
  int v6; // $v1
  int v7; // $v1
  int v8; // $v1
  int v9; // $v1
  __int16 v10; // $v0

  v2 = *(_BYTE *)(a1 + 8);
  switch ( v2 )
  {
    case 0:
      *(_BYTE *)(a1 + 8) = 1;
      return sub_800268BC(a1, off_80103C78);
    case 1:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        *(_BYTE *)(a1 + 8) = v2 + 1;
        sub_80024104(a1, 276);
        sub_80024104(a1, 293);
        v4 = *(_BYTE *)(a1 + 310);
        *(_WORD *)(a1 + 12) = 0;
        *(_WORD *)(a1 + 14) = 2;
        v5 = sub_80025548(v4 + 2, 0, 0);
        if ( v5 != 0 )
        {
          *(_BYTE *)(v5 + 4) = 28;
          *(_DWORD *)(v5 + 128) = a1;
          *(_WORD *)(v5 + 12) = 10;
          *(_BYTE *)(v5 + 136) = 0;
          *(_BYTE *)(v5 + 137) = *(_BYTE *)(a1 + 12);
        }
        v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 0);
        if ( v6 != 0 )
        {
          *(_BYTE *)(v6 + 4) = 28;
          *(_WORD *)(v6 + 12) = 10;
          *(_DWORD *)(v6 + 128) = a1;
          *(_BYTE *)(v6 + 136) = 3;
          *(_BYTE *)(v6 + 137) = *(_BYTE *)(a1 + 12);
        }
      }
      return sub_80026A04(a1);
    case 2:
      if ( *(_WORD *)(a1 + 12) == 3 )
      {
        *(_BYTE *)(a1 + 8) = v2 + 1;
        return sub_80026A04(a1);
      }
      if ( *(_WORD *)(a1 + 14) != 0 )
      {
        --*(_WORD *)(a1 + 14);
        return sub_80026A04(a1);
      }
      sub_80024104(a1, 293);
      if ( *(_BYTE *)(a1 + 515) != 0 )
      {
        v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 0);
        if ( v9 != 0 )
        {
          *(_BYTE *)(v9 + 4) = 28;
          *(_WORD *)(v9 + 12) = 10;
          *(_DWORD *)(v9 + 128) = a1;
          *(_BYTE *)(v9 + 136) = -1;
          *(_BYTE *)(v9 + 137) = *(_BYTE *)(a1 + 12);
        }
        v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 0);
        if ( v8 == 0 )
          goto LABEL_23;
        *(_BYTE *)(v8 + 4) = 72;
      }
      else
      {
        v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 0);
        if ( v7 != 0 )
        {
          *(_BYTE *)(v7 + 4) = 28;
          *(_WORD *)(v7 + 12) = 10;
          *(_DWORD *)(v7 + 128) = a1;
          *(_BYTE *)(v7 + 136) = -1;
          *(_BYTE *)(v7 + 137) = *(_BYTE *)(a1 + 12);
        }
        v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 0);
        if ( v8 == 0 )
          goto LABEL_23;
        *(_BYTE *)(v8 + 4) = 65;
      }
      *(_WORD *)(v8 + 12) = 10;
      *(_DWORD *)(v8 + 128) = a1;
      *(_BYTE *)(v8 + 136) = -1;
      *(_BYTE *)(v8 + 137) = *(_BYTE *)(a1 + 12);
LABEL_23:
      v10 = *(_WORD *)(a1 + 12);
      *(_WORD *)(a1 + 14) = 2;
      *(_WORD *)(a1 + 12) = v10 + 1;
      return sub_80026A04(a1);
    default:
      break;
  }
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800C1F38(a1);
  return sub_80026A04(a1);
}

