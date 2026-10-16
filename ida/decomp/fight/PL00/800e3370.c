// sub_800E3370
int __fastcall sub_800E3370(int a1, char a2)
{
  int v2; // $a2
  char v3; // $v1
  __int16 v4; // $v0
  int result; // $v0

  *(_BYTE *)(a1 + 506) = 8;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 518) = a2;
  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_BYTE *)(a1 + 520);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(a1 + 519) = v3;
  *(_BYTE *)(v2 + 543) = 0;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 184) = 0;
  switch ( a2 )
  {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 13:
    case 15:
    case 16:
    case 17:
    case 18:
      *(_BYTE *)(a1 + 11) = *(_BYTE *)(a1 + 502);
      break;
    default:
      break;
  }
  *(_BYTE *)(v2 + 506) = 8;
  *(_BYTE *)(v2 + 5) = 1;
  *(_BYTE *)(v2 + 6) = 0;
  *(_BYTE *)(v2 + 8) = 0;
  *(_BYTE *)(v2 + 7) = 0;
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v4 = *(_WORD *)(a1 + 106) - 16;
  else
    v4 = *(_WORD *)(a1 + 106) + 16;
  *(_WORD *)(v2 + 106) = v4;
  *(_BYTE *)(v2 + 518) = *(_BYTE *)(a1 + 518);
  *(_BYTE *)(v2 + 502) = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(v2 + 11) = *(_BYTE *)(a1 + 11);
  result = *(unsigned __int16 *)(a1 + 110);
  *(_WORD *)(v2 + 110) = result;
  return result;
}

