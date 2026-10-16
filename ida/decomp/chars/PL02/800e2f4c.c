// sub_800E2F4C
int __fastcall sub_800E2F4C(int a1, int a2)
{
  int v3; // $t0
  int v4; // $a3
  char v5; // $a0
  int result; // $v0
  int v7; // $v1
  char v8; // $v1
  int v9; // $v1
  char v10; // $v1
  char v11; // $v1

  v3 = a2;
  v4 = *(_DWORD *)(a1 + 368);
  if ( (char)a2 == 4 && *(_BYTE *)(a1 + 396) != 0 )
    v3 = 3;
  v5 = *(_BYTE *)(a1 + 520);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 518) = v3;
  *(_BYTE *)(a1 + 506) = 8;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 519) = v5;
  *(_BYTE *)(v4 + 5) = 1;
  result = (v3 - 3) << 24;
  *(_BYTE *)(v4 + 506) = 8;
  *(_BYTE *)(v4 + 6) = 0;
  *(_BYTE *)(v4 + 8) = 0;
  *(_BYTE *)(v4 + 7) = 0;
  switch ( (char)v3 )
  {
    case 3:
    case 20:
      goto LABEL_6;
    case 4:
      *(_BYTE *)(v4 + 518) = 4;
      v9 = *(unsigned __int8 *)(a1 + 507);
      *(_BYTE *)(a1 + 518) = 4;
      result = 2;
      if ( v9 == 2 )
        return result;
      v10 = *(_BYTE *)(a1 + 502);
      *(_BYTE *)(a1 + 11) = v10;
      *(_BYTE *)(v4 + 502) = v10;
      goto LABEL_9;
    case 5:
    case 7:
      v8 = *(_BYTE *)(a1 + 502);
      *(_BYTE *)(a1 + 263) = 80;
      *(_BYTE *)(a1 + 11) = v8;
      v7 = *(unsigned __int8 *)(a1 + 507);
      result = 2;
      goto LABEL_7;
    case 9:
      result = *(unsigned __int8 *)(a1 + 507);
      if ( result != 2 || (result = *(__int16 *)(v4 + 110) < 36, *(__int16 *)(v4 + 110) >= 36) )
        *(_BYTE *)(v4 + 7) = 2;
      return result;
    case 10:
      *(_BYTE *)(v4 + 7) = 3;
LABEL_6:
      v7 = *(unsigned __int8 *)(a1 + 507);
      *(_BYTE *)(a1 + 11) = *(_BYTE *)(a1 + 502);
      result = 2;
LABEL_7:
      if ( v7 == 2 )
        return result;
      *(_BYTE *)(v4 + 502) = *(_BYTE *)(a1 + 502);
      goto LABEL_9;
    case 11:
      if ( *(_BYTE *)(a1 + 507) == 2 )
      {
        *(_BYTE *)(v4 + 518) = 11;
        *(_BYTE *)(a1 + 518) = 11;
        return 11;
      }
      else
      {
        *(_BYTE *)(v4 + 518) = 19;
        *(_BYTE *)(a1 + 518) = 19;
        *(_BYTE *)(v4 + 7) = 4;
        v11 = *(_BYTE *)(a1 + 502);
        *(_BYTE *)(a1 + 11) = v11;
        *(_BYTE *)(v4 + 502) = v11;
LABEL_9:
        result = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(v4 + 11) = result;
      }
      return result;
    default:
      return result;
  }
}

