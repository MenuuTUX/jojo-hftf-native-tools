// sub_800F9A14
void __fastcall sub_800F9A14(int a1)
{
  int v2; // $v1
  int v3; // $a0
  char v4; // $v0
  char v5; // $v1
  int v6; // $v1
  __int16 v7; // $v0
  int v8; // $a0
  char v9; // $a1
  int v10; // $v1
  __int16 v11; // $v0
  char v12; // $v0
  int v13; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  switch ( v2 )
  {
    case 0:
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v4 = *(_BYTE *)(a1 + 8);
      v5 = *(_BYTE *)(a1 + 186);
      *(_BYTE *)(a1 + 184) = 0;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      *(_BYTE *)(a1 + 176) = v5;
      sub_800268BC(a1, (int)off_80102E24);
      sub_800BB2A4(a1, 46);
      sub_80024104(a1, 277);
      break;
    case 1:
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        v6 = *(unsigned __int8 *)(a1 + 519);
        ++*(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 14) = (unsigned __int8)asc_800FFC48[v6];
        *(_BYTE *)(a1 + 410) = 0;
      }
      break;
    case 2:
      v7 = *(_WORD *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v7;
      if ( (v7 & 3) == 0 && *(_BYTE *)(a1 + 410) == 0 )
        *(_BYTE *)(a1 + 410) = 1;
      if ( (*(_WORD *)(v3 + 460) & 0xB0) == 0 || *(_WORD *)(a1 + 14) == 0 )
      {
        *(_BYTE *)(a1 + 543) = 1;
        *(_BYTE *)(a1 + 8) = 32;
        sub_800268BC(a1, (int)*(&off_80102E24 + *(unsigned __int8 *)(a1 + 519) + 1));
        v8 = a1;
        v9 = *(_BYTE *)(a1 + 519) + 46;
        goto LABEL_28;
      }
      break;
    case 32:
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 313) == 0 || *(_BYTE *)(a1 + 313) == 3 )
      {
        if ( *(char *)(a1 + 77) == -1 )
          goto LABEL_30;
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 48;
        sub_800268BC(a1, (int)off_80102E40);
      }
      break;
    case 48:
      sub_80026A04(a1);
      v10 = *(unsigned __int8 *)(a1 + 77);
      if ( v10 == 2 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 543) = 2;
        sub_800C7194(a1, 1u, 48);
      }
      else if ( *(unsigned __int8 *)(a1 + 77) >= 3u )
      {
        if ( v10 == 255 )
        {
          v12 = *(_BYTE *)(a1 + 8);
          *(_WORD *)(a1 + 12) = 0;
          *(_BYTE *)(a1 + 8) = v12 + 1;
          sub_800268BC(a1, (int)off_80102E44);
          v8 = a1;
          v9 = 91;
LABEL_28:
          sub_800BB2A4(v8, v9);
          sub_800BB30C(a1);
        }
      }
      else if ( v10 == 1 )
      {
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v11 = *(_WORD *)(a1 + 106) + 16;
        else
          v11 = *(_WORD *)(a1 + 106) - 16;
        *(_WORD *)(a1 + 106) = v11;
        sub_800C9680(a1, 6, *(_BYTE *)(a1 + 50) + 1);
      }
      break;
    case 49:
      sub_80026A04(a1);
      v13 = *(unsigned __int8 *)(a1 + 77);
      if ( v13 == 255 )
      {
LABEL_30:
        sub_800C1F38(a1);
      }
      else if ( (char)v13 != *(__int16 *)(a1 + 12) )
      {
        *(_WORD *)(a1 + 12) = (char)v13;
        sub_800BB2A4(a1, *(_BYTE *)(a1 + 12) + 91);
        sub_800BB30C(a1);
        if ( *(_WORD *)(a1 + 12) == 3 )
          *(_BYTE *)(a1 + 543) = 3;
      }
      break;
    default:
      return;
  }
}

