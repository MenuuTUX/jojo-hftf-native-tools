// sub_800F5C9C
int __fastcall sub_800F5C9C(int a1, char a2)
{
  char v4; // $v1
  int v5; // $s1
  int result; // $v0
  char v7; // $v0
  char v8; // $v0
  int v9; // $v0
  char v10; // $v0
  __int16 v11; // $v0

  v4 = *(_BYTE *)(a1 + 520);
  v5 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 506) = 8;
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 518) = a2;
  *(_BYTE *)(a1 + 519) = v4;
  sub_800BB27C(a1);
  *(_WORD *)(v5 + 240) = 63;
  *(_WORD *)(v5 + 238) = 63;
  result = 128;
  *(_BYTE *)(v5 + 224) = 0x80;
  *(_BYTE *)(v5 + 228) = 0x80;
  *(_BYTE *)(v5 + 232) = 0x80;
  *(_BYTE *)(v5 + 184) = 0;
  switch ( a2 )
  {
    case 0:
      *(_WORD *)(a1 + 616) = 0;
      *(_BYTE *)(v5 + 1) = 1;
      *(_BYTE *)v5 = 1;
      *(_BYTE *)(v5 + 506) = 8;
      *(_WORD *)(v5 + 5) = 1;
      *(_BYTE *)(v5 + 8) = 0;
      *(_BYTE *)(v5 + 7) = 0;
      v7 = *(_BYTE *)(a1 + 502);
      *(_BYTE *)(a1 + 11) = v7;
      *(_BYTE *)(v5 + 11) = v7;
      *(_BYTE *)(v5 + 502) = v7;
      sub_800BB708(v5);
      *(_WORD *)(v5 + 110) = *(_WORD *)(a1 + 110);
      *(_BYTE *)(a1 + 507) = 1;
      *(_BYTE *)(a1 + 517) = 1;
      *(_BYTE *)(v5 + 507) = 1;
      *(_BYTE *)(v5 + 517) = 1;
      result = *(unsigned __int8 *)(a1 + 518);
      *(_BYTE *)(v5 + 518) = result;
      return result;
    case 4:
      result = *(unsigned __int8 *)(a1 + 502);
      *(_BYTE *)(a1 + 11) = result;
      return result;
    case 6:
    case 15:
    case 16:
      v9 = *(_DWORD *)(a1 + 304);
      goto LABEL_8;
    case 7:
    case 17:
    case 18:
      result = *(unsigned __int8 *)(a1 + 502);
      *(_WORD *)(a1 + 616) = 0;
      *(_BYTE *)(a1 + 11) = result;
      return result;
    case 9:
    case 13:
      *(_WORD *)(a1 + 616) = 0;
      *(_BYTE *)(v5 + 506) = 8;
      *(_WORD *)(v5 + 5) = 1;
      *(_BYTE *)(v5 + 8) = 0;
      *(_BYTE *)(v5 + 7) = 0;
      *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 1;
      *(_BYTE *)(v5 + 1) = 1;
      *(_BYTE *)v5 = 1;
      *(_BYTE *)(v5 + 517) = 1;
      *(_BYTE *)(a1 + 517) = 1;
      *(_BYTE *)(v5 + 507) = 0;
      v8 = *(_BYTE *)(a1 + 502);
      *(_BYTE *)(a1 + 507) = 0;
      *(_BYTE *)(a1 + 11) = v8;
      *(_BYTE *)(v5 + 11) = v8;
      *(_BYTE *)(v5 + 502) = v8;
      sub_800BB708(v5);
      *(_WORD *)(v5 + 110) = *(_WORD *)(a1 + 110);
      *(_BYTE *)(v5 + 518) = *(_BYTE *)(a1 + 518);
      goto LABEL_9;
    case 10:
      v9 = *(_DWORD *)(a1 + 304);
      *(_WORD *)(a1 + 616) = 0;
LABEL_8:
      *(_BYTE *)(v9 + 32) = 1;
      *(_BYTE *)(v5 + 1) = 1;
      *(_BYTE *)v5 = 1;
      *(_BYTE *)(v5 + 506) = 8;
      *(_WORD *)(v5 + 5) = 1;
      *(_BYTE *)(v5 + 8) = 0;
      *(_BYTE *)(v5 + 7) = 0;
      v10 = *(_BYTE *)(a1 + 502);
      *(_BYTE *)(a1 + 11) = v10;
      *(_BYTE *)(v5 + 11) = v10;
      *(_BYTE *)(v5 + 502) = v10;
      *(_WORD *)(v5 + 106) = *(_WORD *)(a1 + 106);
      v11 = *(_WORD *)(a1 + 110);
      *(_BYTE *)(v5 + 517) = 1;
      *(_WORD *)(v5 + 110) = v11;
      *(_BYTE *)(a1 + 517) = 1;
      *(_BYTE *)(v5 + 507) = 0;
      LOBYTE(v11) = *(_BYTE *)(a1 + 518);
      *(_BYTE *)(a1 + 507) = 0;
      *(_BYTE *)(v5 + 518) = v11;
LABEL_9:
      result = *(unsigned __int8 *)(a1 + 519);
      *(_BYTE *)(v5 + 519) = result;
      break;
    default:
      return result;
  }
  return result;
}

