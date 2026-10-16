// sub_800E1748
int __fastcall sub_800E1748(int a1, char a2)
{
  char v2; // $v1
  int v3; // $a2
  int v4; // $t0
  char v5; // $v1
  char v6; // $v1
  int result; // $v0

  v2 = *(_BYTE *)(a1 + 502);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(a1 + 506) = 8;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 518) = a2;
  *(_BYTE *)(a1 + 517) = 0;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(a1 + 11) = v2;
  v5 = *(_BYTE *)(v3 + 502);
  *(_BYTE *)(v3 + 518) = a2;
  *(_BYTE *)(v3 + 506) = 8;
  *(_BYTE *)(v3 + 5) = 1;
  *(_BYTE *)(v3 + 6) = 0;
  *(_BYTE *)(v3 + 8) = 0;
  *(_BYTE *)(v3 + 7) = 0;
  *(_BYTE *)(v3 + 517) = 0;
  *(_BYTE *)(v3 + 507) = 0;
  *(_BYTE *)(v3 + 1) = 0;
  *(_BYTE *)(v3 + 11) = v5;
  v6 = *(_BYTE *)(a1 + 520);
  *(_BYTE *)(a1 + 519) = v6;
  *(_BYTE *)(v3 + 519) = v6;
  result = -2146566144;
  switch ( a2 )
  {
    case 3:
    case 9:
    case 13:
      *(_BYTE *)(v4 + 32) = 1;
      goto LABEL_3;
    case 5:
      goto LABEL_6;
    case 15:
LABEL_3:
      *(_BYTE *)(v3 + 519) = *(_BYTE *)(a1 + 519);
      *(_BYTE *)(a1 + 507) = 0;
      *(_BYTE *)(v3 + 507) = 0;
      goto LABEL_5;
    case 18:
      *(_BYTE *)(v3 + 519) = 2;
      *(_BYTE *)(a1 + 519) = 2;
      *(_BYTE *)(a1 + 507) = 1;
      *(_BYTE *)(v3 + 507) = 1;
LABEL_5:
      *(_BYTE *)(a1 + 517) = 1;
      *(_BYTE *)(v3 + 517) = 1;
LABEL_6:
      *(_DWORD *)(v3 + 104) = *(_DWORD *)(a1 + 104);
      *(_DWORD *)(v3 + 108) = *(_DWORD *)(a1 + 108);
      *(_BYTE *)(v3 + 502) = *(_BYTE *)(a1 + 502);
      result = *(unsigned __int8 *)(a1 + 11);
      *(_BYTE *)(v3 + 11) = result;
      break;
    default:
      return result;
  }
  return result;
}

