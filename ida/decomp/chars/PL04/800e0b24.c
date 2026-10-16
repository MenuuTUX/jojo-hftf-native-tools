// sub_800E0B24
int __fastcall sub_800E0B24(int a1, char a2)
{
  int v3; // $t0
  char v4; // $a0
  char v5; // $a2
  char v6; // $v0
  int result; // $v0

  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 518) = a2;
  *(_BYTE *)(v3 + 518) = a2;
  v4 = *(_BYTE *)(a1 + 502);
  v5 = *(_BYTE *)(a1 + 520);
  *(_BYTE *)(a1 + 506) = 8;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(a1 + 11) = v4;
  *(_BYTE *)(a1 + 519) = v5;
  *(_BYTE *)(v3 + 519) = v5;
  *(_BYTE *)(v3 + 506) = 8;
  *(_BYTE *)(v3 + 5) = 1;
  *(_BYTE *)(v3 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  v6 = *(_BYTE *)(v3 + 502);
  *(_BYTE *)(v3 + 7) = 0;
  *(_BYTE *)(v3 + 517) = 0;
  *(_BYTE *)(v3 + 507) = 0;
  *(_BYTE *)(v3 + 11) = v6;
  switch ( a2 )
  {
    case 6:
    case 10:
    case 11:
    case 12:
      goto LABEL_3;
    case 13:
    case 17:
      *(_BYTE *)(a1 + 507) = 1;
      *(_BYTE *)(v3 + 507) = 1;
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)v3 = 1;
      *(_BYTE *)(v3 + 1) = 1;
LABEL_3:
      if ( *(_BYTE *)(a1 + 517) == 0 )
      {
        *(_BYTE *)(a1 + 517) = 1;
        *(_BYTE *)(v3 + 517) = 1;
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)v3 = 1;
        *(_BYTE *)(v3 + 1) = 1;
      }
      *(_WORD *)(v3 + 106) = *(_WORD *)(a1 + 106);
      *(_WORD *)(v3 + 110) = *(_WORD *)(a1 + 110);
      *(_BYTE *)(v3 + 502) = *(_BYTE *)(a1 + 502);
      *(_BYTE *)(v3 + 11) = *(_BYTE *)(a1 + 11);
      break;
    default:
      break;
  }
  result = 35;
  if ( (unsigned __int8)(a2 - 11) < 2u )
  {
    *(_WORD *)(a1 + 110) = 35;
    *(_WORD *)(v3 + 110) = 35;
  }
  return result;
}

