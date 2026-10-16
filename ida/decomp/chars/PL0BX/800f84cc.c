// sub_800F84CC
int __fastcall sub_800F84CC(int a1, char a2)
{
  int v3; // $a3
  char v4; // $v0
  char v5; // $v0
  char v6; // $a0
  char v7; // $v0
  int result; // $v0
  char v9; // $v1
  char v10; // $v0
  __int16 v11; // $v0
  char v12; // $v1

  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(v3 + 518) = a2;
  *(_BYTE *)(a1 + 518) = a2;
  v4 = *(_BYTE *)(v3 + 502);
  *(_BYTE *)(v3 + 506) = 8;
  *(_BYTE *)(v3 + 5) = 1;
  *(_BYTE *)(v3 + 6) = 0;
  *(_BYTE *)(v3 + 8) = 0;
  *(_BYTE *)(v3 + 7) = 0;
  *(_BYTE *)(v3 + 11) = v4;
  v5 = *(_BYTE *)(a1 + 502);
  v6 = *(_BYTE *)(a1 + 520);
  *(_BYTE *)(a1 + 506) = 8;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 11) = v5;
  *(_BYTE *)(v3 + 519) = v6;
  v7 = *(_BYTE *)(a1 + 520);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 519) = v7;
  result = -2146500608;
  switch ( a2 )
  {
    case 1:
    case 7:
      v12 = *(_BYTE *)(a1 + 502);
      *(_BYTE *)(a1 + 11) = v12;
      *(_BYTE *)(v3 + 502) = v12;
      if ( v12 != 0 )
        goto LABEL_12;
      v11 = *(_WORD *)(a1 + 106) + 16;
      goto LABEL_13;
    case 3:
      *(_BYTE *)(v3 + 517) = 1;
      *(_BYTE *)(a1 + 517) = 1;
      goto LABEL_3;
    case 4:
    case 11:
      v9 = *(_BYTE *)(a1 + 502);
      *(_BYTE *)(a1 + 11) = v9;
      *(_BYTE *)(v3 + 502) = v9;
      if ( v9 != 0 )
        result = *(unsigned __int16 *)(a1 + 106) - 16;
      else
        result = *(unsigned __int16 *)(a1 + 106) + 16;
      *(_WORD *)(v3 + 106) = result;
      return result;
    case 5:
LABEL_3:
      *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
      *(_BYTE *)(a1 + 502) = *(_BYTE *)(v3 + 502);
      result = *(unsigned __int8 *)(v3 + 11);
      *(_BYTE *)(a1 + 11) = result;
      break;
    case 6:
      v10 = *(_BYTE *)(a1 + 502);
      *(_BYTE *)(v3 + 502) = v10;
      if ( v10 != 0 )
LABEL_12:
        v11 = *(_WORD *)(a1 + 106) - 16;
      else
        v11 = *(_WORD *)(a1 + 106) + 16;
LABEL_13:
      *(_WORD *)(v3 + 106) = v11;
      *(_WORD *)(v3 + 110) = *(_WORD *)(a1 + 110);
      *(_BYTE *)(v3 + 502) = *(_BYTE *)(a1 + 502);
      result = *(unsigned __int8 *)(a1 + 11);
      *(_BYTE *)(v3 + 11) = result;
      break;
    default:
      return result;
  }
  return result;
}

