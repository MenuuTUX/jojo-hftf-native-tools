// sub_800F5B74
int __fastcall sub_800F5B74(int a1, char a2)
{
  char v3; // $t1
  int v4; // $a3
  int v5; // $a0
  char v6; // $v1
  char v7; // $v0
  __int16 v8; // $v0
  char v9; // $a0
  __int16 v10; // $a1
  char v11; // $a2
  char v12; // $v1
  int result; // $v0
  char v14; // $v1
  char v15; // $v1
  bool v16; // dc
  char v17; // $v1

  v3 = a2;
  v4 = *(_DWORD *)(a1 + 368);
  v5 = *(_DWORD *)(a1 + 304);
  if ( a2 == 4 && *(_BYTE *)(v4 + 396) != 0 )
    v3 = 0;
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(v5 + 32) = 1;
  v6 = *(_BYTE *)(a1 + 520);
  v7 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 518) = v3;
  *(_BYTE *)(a1 + 519) = v6;
  *(_BYTE *)(v4 + 502) = v7;
  if ( v7 != 0 )
    v8 = *(_WORD *)(a1 + 106) + 16;
  else
    v8 = *(_WORD *)(a1 + 106) - 16;
  *(_WORD *)(v4 + 106) = v8;
  *(_WORD *)(v4 + 110) = *(_WORD *)(a1 + 110);
  v9 = *(_BYTE *)(a1 + 519);
  *(_BYTE *)(a1 + 506) = 8;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  v10 = *(_WORD *)(v4 + 132);
  v11 = *(_BYTE *)(v4 + 186);
  *(_WORD *)(v4 + 240) = 63;
  *(_WORD *)(v4 + 238) = 63;
  *(_BYTE *)(v4 + 184) = 0;
  *(_BYTE *)(v4 + 519) = v9;
  *(_WORD *)(v4 + 30) = v10;
  *(_BYTE *)(v4 + 176) = v11;
  *(_BYTE *)(a1 + 517) = 1;
  *(_BYTE *)(v4 + 517) = 1;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(v4 + 507) = 0;
  *(_BYTE *)v4 = 1;
  *(_BYTE *)(v4 + 1) = 1;
  v12 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 11) = v12;
  *(_BYTE *)(v4 + 502) = v12;
  *(_BYTE *)(v4 + 11) = *(_BYTE *)(a1 + 11);
  result = *(unsigned __int8 *)(a1 + 519);
  *(_BYTE *)(v4 + 519) = result;
  if ( v3 != 1 )
  {
    *(_BYTE *)(v4 + 506) = 8;
    *(_WORD *)(v4 + 5) = 1;
    *(_BYTE *)(v4 + 8) = 0;
    *(_BYTE *)(v4 + 7) = 0;
  }
  switch ( v3 )
  {
    case 0:
      *(_BYTE *)(v4 + 518) = 1;
      if ( *(_BYTE *)(a1 + 519) != 0 )
      {
        result = 18;
        if ( *(_BYTE *)(a1 + 519) == 1 )
        {
          *(_WORD *)(a1 + 12) = 10;
          return 10;
        }
        else
        {
          *(_WORD *)(a1 + 12) = 18;
        }
      }
      else
      {
        *(_WORD *)(a1 + 12) = 2;
        return 2;
      }
      return result;
    case 1:
      *(_BYTE *)(a1 + 7) = 1;
      *(_BYTE *)(v4 + 1) = 0;
      *(_BYTE *)v4 = 0;
      *(_BYTE *)(v4 + 517) = 0;
      *(_BYTE *)(a1 + 517) = 0;
      return result;
    case 2:
      *(_BYTE *)(v4 + 518) = 2;
      *(_BYTE *)(a1 + 263) = 30;
      *(_BYTE *)(v4 + 263) = 30;
      v14 = *(_BYTE *)(a1 + 502);
      *(_WORD *)(a1 + 12) = 20;
      *(_BYTE *)(a1 + 11) = v14;
      *(_BYTE *)(v4 + 502) = v14;
LABEL_35:
      result = *(unsigned __int8 *)(a1 + 11);
      *(_BYTE *)(v4 + 11) = result;
      return result;
    case 3:
      *(_BYTE *)(v4 + 518) = 13;
      *(_BYTE *)(a1 + 263) = 30;
      *(_BYTE *)(v4 + 263) = 30;
      *(_WORD *)(a1 + 12) = 20;
      return 20;
    case 4:
      *(_BYTE *)(v4 + 518) = 16;
      *(_BYTE *)(v4 + 519) = *(_BYTE *)(a1 + 519);
      v15 = *(_BYTE *)(a1 + 502);
      *(_WORD *)(a1 + 12) = 20;
      *(_BYTE *)(a1 + 11) = v15;
      *(_BYTE *)(v4 + 11) = v15;
      return 20;
    case 5:
      *(_BYTE *)(v4 + 518) = 12;
      result = *(unsigned __int8 *)(a1 + 519);
      if ( *(_BYTE *)(a1 + 519) != 0 )
      {
        v16 = result != 1;
        result = 8;
        if ( v16 )
          *(_WORD *)(a1 + 12) = 8;
        else
          *(_WORD *)(a1 + 12) = 4;
      }
      else
      {
        *(_WORD *)(a1 + 12) = 2;
      }
      break;
    case 6:
      *(_BYTE *)(v4 + 518) = 18;
      *(_BYTE *)(a1 + 7) = 3;
      *(_WORD *)(a1 + 12) = 20;
      return 20;
    case 7:
      *(_BYTE *)(v4 + 518) = 14;
      return 14;
    default:
      result = 21;
      if ( v3 == 8 )
      {
        *(_BYTE *)(v4 + 518) = 21;
        *(_BYTE *)(a1 + 507) = 2;
        *(_BYTE *)(v4 + 507) = 2;
        *(_WORD *)(v4 + 106) = *(_WORD *)(a1 + 106);
        v17 = *(_BYTE *)(a1 + 502);
        *(_BYTE *)(a1 + 11) = v17;
        *(_BYTE *)(v4 + 502) = v17;
        goto LABEL_35;
      }
      break;
  }
  return result;
}

