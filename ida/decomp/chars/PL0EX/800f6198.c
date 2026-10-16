// sub_800F6198
int __fastcall sub_800F6198(int a1, char a2)
{
  _BYTE *v2; // $v0
  char v3; // $v1
  int result; // $v0
  char v5; // $v1

  v2 = *(_BYTE **)(a1 + 368);
  v2[517] = 0;
  *(_BYTE *)(a1 + 517) = 0;
  v2[507] = 0;
  *(_BYTE *)(a1 + 507) = 0;
  v2[1] = 0;
  *v2 = 0;
  *(_BYTE *)(a1 + 506) = 8;
  LOBYTE(v2) = *(_BYTE *)(a1 + 520);
  *(_BYTE *)(a1 + 518) = a2;
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 519) = (_BYTE)v2;
  if ( a2 == 0 )
  {
    v3 = *(_BYTE *)(a1 + 502);
    *(_WORD *)(a1 + 14) = 6;
    *(_WORD *)(a1 + 616) = 2;
    *(_BYTE *)(a1 + 11) = v3;
    return 2;
  }
  result = 4;
  if ( a2 == 6 )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return result;
  }
  result = 7;
  switch ( a2 )
  {
    case 4:
      result = *(unsigned __int8 *)(a1 + 502);
      *(_BYTE *)(a1 + 8) = 1;
      *(_BYTE *)(a1 + 11) = result;
      return result;
    case 7:
      *(_BYTE *)(a1 + 8) = 1;
      return result;
    case 5:
      v5 = *(_BYTE *)(a1 + 502);
      result = 2;
LABEL_11:
      *(_BYTE *)(a1 + 8) = result;
      *(_BYTE *)(a1 + 11) = v5;
      return result;
    case 8:
      *(_BYTE *)(a1 + 8) = 2;
      return 2;
    case 9:
      v5 = *(_BYTE *)(a1 + 502);
      result = 3;
      goto LABEL_11;
    case 13:
      result = *(unsigned __int8 *)(a1 + 502);
      *(_BYTE *)(a1 + 8) = 5;
      *(_BYTE *)(a1 + 11) = result;
      return result;
    case 15:
      result = *(unsigned __int8 *)(a1 + 502);
LABEL_20:
      *(_BYTE *)(a1 + 518) = 15;
      *(_BYTE *)(a1 + 11) = result;
      return result;
    case 16:
      result = *(unsigned __int8 *)(a1 + 502);
      *(_BYTE *)(a1 + 8) = 1;
      goto LABEL_20;
    case 17:
      v5 = *(_BYTE *)(a1 + 502);
      result = 2;
      *(_BYTE *)(a1 + 518) = 15;
      goto LABEL_11;
    default:
      break;
  }
  result = 3;
  if ( a2 == 18 )
  {
    v5 = *(_BYTE *)(a1 + 502);
    *(_BYTE *)(a1 + 518) = 15;
    goto LABEL_11;
  }
  result = *(unsigned __int8 *)(a1 + 502);
  *(_BYTE *)(a1 + 11) = result;
  return result;
}

