// sub_800F5D58
int __fastcall sub_800F5D58(int a1)
{
  int v1; // $s0
  int result; // $v0
  __int16 v3; // $v1
  int v4; // $s1
  int v5; // $v0
  int v6; // $a0
  int v7; // $v0
  __int16 v8; // $v1
  char v9; // $v0
  __int16 v10; // $v1
  int v11; // $s1
  int v12; // $v0
  int v13; // $a0
  int v14; // $v0
  __int16 v15; // $v1
  int v16; // $v1
  __int16 v17; // $v0
  int v18; // $v0
  int v19; // $v0
  unsigned __int8 v20; // $a0
  int v21; // $v0

  v1 = a1;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      sub_80024104(a1, 266);
      *(_BYTE *)(v1 + 401) = 0;
      sub_800BC074(v1, 24, 29);
      sub_800BB530(v1, 1u);
      *(_BYTE *)(v1 + 346) = 1;
      sub_800BB2A4(v1, 13);
      *(_WORD *)(v1 + 14) = 0;
      sub_800268BC(v1, off_800FC46C);
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( (unsigned int)*(unsigned __int8 *)(v1 + 313) - 1 < 2 )
      {
        result = *(unsigned __int8 *)(v1 + 8) + 1;
        goto LABEL_32;
      }
      if ( *(char *)(v1 + 77) == -1 )
      {
        *(_BYTE *)(v1 + 346) = 0;
        sub_800AF7EC(v1);
      }
      else if ( *(_BYTE *)(v1 + 78) != 0 )
      {
        v3 = *(_WORD *)(v1 + 14);
        if ( (v3 & 1) != 0 )
        {
          v4 = v3;
          v5 = sub_80025548(*(_BYTE *)(v1 + 310) + 4, 2, 0);
          v6 = v5;
          if ( v5 != 0 )
          {
            *(_DWORD *)(v5 + 128) = v1;
            *(_BYTE *)(v5 + 50) = *(_BYTE *)(v1 + 50) - 1;
            v7 = 2 * v4;
            if ( *(_BYTE *)(v1 + 11) != 0 )
              v8 = *(_WORD *)(v1 + 106) - *((char *)dword_800FC040 + v7);
            else
              v8 = *(_WORD *)(v1 + 106) + *((char *)dword_800FC040 + v7);
            *(_WORD *)(v6 + 106) = v8;
            *(_WORD *)(v6 + 110) = *(_WORD *)(v1 + 110) + *((char *)dword_800FC040 + 2 * v4 + 1);
          }
        }
      }
      a1 = v1;
      ++*(_WORD *)(v1 + 14);
      goto LABEL_48;
    case 2:
      if ( *(char *)(a1 + 77) == -1 )
      {
        v9 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 12) = 0;
        *(_BYTE *)(a1 + 8) = v9 + 1;
        sub_800268BC(a1, off_800FC470);
        sub_80024104(v1, 268);
      }
      else if ( *(_BYTE *)(a1 + 78) != 0 )
      {
        v10 = *(_WORD *)(a1 + 14);
        if ( (v10 & 1) != 0 )
        {
          v11 = v10;
          v12 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 0);
          v13 = v12;
          if ( v12 != 0 )
          {
            *(_DWORD *)(v12 + 128) = v1;
            *(_BYTE *)(v12 + 50) = *(_BYTE *)(v1 + 50) - 1;
            v14 = 2 * v11;
            if ( *(_BYTE *)(v1 + 11) != 0 )
              v15 = *(_WORD *)(v1 + 106) - *((char *)dword_800FC040 + v14);
            else
              v15 = *(_WORD *)(v1 + 106) + *((char *)dword_800FC040 + v14);
            *(_WORD *)(v13 + 106) = v15;
            *(_WORD *)(v13 + 110) = *(_WORD *)(v1 + 110) + *((char *)dword_800FC040 + 2 * v11 + 1);
          }
        }
      }
      a1 = v1;
      ++*(_WORD *)(v1 + 14);
      goto LABEL_48;
    case 3:
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        --*(_WORD *)(a1 + 12);
        goto LABEL_47;
      }
      v16 = *(char *)(a1 + 310);
      ++*(_BYTE *)(a1 + 8);
      result = 96;
      if ( byte_800FF478[v16] != 7 )
        result = 4 * ((unsigned __int8)byte_800FF478[v16] + 6);
      *(_WORD *)(a1 + 12) = result;
      *(_WORD *)(a1 + 14) = 0;
      break;
    case 4:
      v17 = *(_WORD *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        *(_WORD *)(a1 + 12) = v17;
        if ( (v17 & 3) == 0 )
        {
          v19 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 7);
          if ( v19 != 0 )
          {
            *(_DWORD *)(v19 + 128) = v1;
            *(_BYTE *)(v19 + 4) = *(_BYTE *)(v1 + 14);
            *(_BYTE *)(v19 + 136) = *(_WORD *)(v1 + 14) != 0;
          }
          *(_WORD *)(v1 + 14) = ((unsigned __int8)*(_WORD *)(v1 + 14) + 1) & 7;
        }
LABEL_47:
        a1 = v1;
LABEL_48:
        result = sub_80026A04(a1);
      }
      else
      {
        v18 = *(unsigned __int8 *)(a1 + 8);
        *(_WORD *)(a1 + 12) = 20;
        result = v18 + 1;
LABEL_32:
        *(_BYTE *)(v1 + 8) = result;
      }
      break;
    case 5:
      if ( *(_WORD *)(a1 + 12) == 0 )
      {
        v20 = *(_BYTE *)(a1 + 310) + 2;
        ++*(_BYTE *)(v1 + 8);
        v21 = sub_80025548(v20, 0, 8);
        if ( v21 != 0 )
          *(_DWORD *)(v21 + 128) = v1;
      }
      a1 = v1;
      --*(_WORD *)(v1 + 12);
      goto LABEL_48;
    case 6:
      if ( *(_BYTE *)(a1 + 401) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, off_800FC474);
        a1 = v1;
      }
      goto LABEL_48;
    default:
      if ( *(char *)(a1 + 77) != -1 )
        goto LABEL_48;
      *(_BYTE *)(a1 + 346) = 0;
      sub_800AF7EC(a1);
      goto LABEL_47;
  }
  return result;
}

