// sub_800E1BA4
int __fastcall sub_800E1BA4(int a1)
{
  int v2; // $s0
  int result; // $v0
  char v4; // $v0
  int *v5; // $a1
  int v6; // $a0
  int v7; // $v0
  char v8; // $v0
  int v9; // $v1
  int v10; // $a1
  int v11; // $s2
  int v12; // $v0
  __int16 v13; // $v1
  int v14; // $v0
  int v15; // $a1
  __int16 v16; // $a0
  int v17; // $v1
  int v18; // $v1
  int v19; // $s2
  int v20; // $v0
  __int16 v21; // $v0
  int v22; // $v1
  bool v23; // dc
  BOOL v24; // $v0
  char v25; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v4 = *(_BYTE *)(a1 + 8);
      *(_DWORD *)(a1 + 264) = 0;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      v5 = (int *)off_800E5D7C;
      return sub_800268BC(a1, (int)v5);
    case 1:
      sub_80026A04(a1);
      v6 = *(unsigned __int8 *)(v2 + 543);
      if ( v6 == 1 )
      {
        *(_BYTE *)(a1 + 8) = 16;
        v5 = (int *)off_800E5D80;
        return sub_800268BC(a1, (int)v5);
      }
      else
      {
        result = 32;
        if ( v6 == 2 )
        {
          *(_BYTE *)(a1 + 8) = 32;
          *(_WORD *)(a1 + 12) = 4;
          return 4;
        }
      }
      return result;
    case 0x10:
      sub_80026A04(a1);
      goto LABEL_40;
    case 0x20:
      v7 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v7;
      result = v7 << 16;
      if ( result == 0 )
      {
        v8 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 12) = 30;
        *(_BYTE *)(a1 + 8) = v8 + 1;
        sub_800268BC(a1, (int)off_800E5D84);
        sub_800BB2A4(a1, 48);
        return sub_800E42FC(a1, dword_800E581C);
      }
      return result;
    case 0x21:
      sub_80026A04(a1);
      v9 = *(_DWORD *)(a1 + 112);
      v10 = v9 + *(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 104) += v9;
      *(_DWORD *)(a1 + 112) = v10;
      v11 = *(_DWORD *)(v2 + 264);
      if ( v10 > 0 && *(__int16 *)(v11 + 106) < *(__int16 *)(a1 + 106)
        || v10 < 0 && *(__int16 *)(a1 + 106) < *(__int16 *)(v11 + 106)
        || (v12 = *(unsigned __int16 *)(a1 + 12) - 1, *(_WORD *)(a1 + 12) = v12, (result = v12 << 16) == 0) )
      {
        ++*(_BYTE *)(a1 + 8);
        v13 = *(_WORD *)(v11 + 106);
        *(_WORD *)(a1 + 12) = 16;
        *(_BYTE *)(a1 + 543) = 1;
        v14 = *(unsigned __int8 *)(a1 + 11);
        *(_WORD *)(a1 + 106) = v13;
        v15 = *(_DWORD *)(v11 + 368);
        v16 = 64;
        if ( v14 != 0 )
          v16 = -64;
        *(_WORD *)(v2 + 106) += v16;
        v17 = *(unsigned __int8 *)(v11 + 517);
        *(_WORD *)(v11 + 106) += v16;
        if ( v17 != 0 )
          *(_WORD *)(v15 + 106) += v16;
        sub_800268BC(a1, off_800E5D88);
        sub_8002B450(7, 2);
        sub_800C7CE0(2, 0xFFFFFF, 12);
        sub_800E43F4(a1, 8, 0, *(__int16 *)(v11 + 106), 83);
        sub_800E43F4(a1, 8, 1, *(__int16 *)(v11 + 106), 83);
        sub_800E43F4(a1, 8, 2, *(__int16 *)(v11 + 106), 83);
        return sub_800E43F4(a1, 8, 3, *(__int16 *)(v11 + 106), 83);
      }
      return result;
    case 0x22:
      result = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      v18 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v18;
      *(_DWORD *)(a1 + 104) = result;
      if ( v18 << 16 == 0 )
      {
        *(_BYTE *)(a1 + 8) = 48;
        return 48;
      }
      return result;
    case 0x30:
      sub_80026A04(a1);
      result = 1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        v19 = *(_DWORD *)(a1 + 380);
        result = 50;
        if ( *(_BYTE *)(v19 + 6) == 1 && (result = 50, *(unsigned __int8 *)(v19 + 5) < 2u) )
        {
          v20 = *(unsigned __int8 *)(a1 + 8);
          *(_WORD *)(a1 + 12) = 0;
          result = v20 + 1;
          *(_BYTE *)(a1 + 8) = result;
        }
        else
        {
          *(_BYTE *)(a1 + 8) = 50;
        }
      }
      return result;
    case 0x31:
      sub_80026A04(a1);
      v21 = *(_WORD *)(a1 + 12) + 1;
      *(_WORD *)(a1 + 12) = v21;
      v22 = v21;
      v23 = v21 == 2;
      v24 = v21 < 3;
      if ( v23 )
      {
        byte_8008EBD0 = 1;
        return (int)sub_80024104(a1, 291);
      }
      else
      {
        v23 = !v24;
        result = 1;
        if ( v23 )
        {
          result = 120;
          if ( v22 == 120 )
          {
            ++*(_BYTE *)(a1 + 8);
            return sub_8002B450(4, 2);
          }
        }
        else if ( v22 == 1 )
        {
          sub_800E43A4(a1, 7, 0);
          sub_800E43A4(a1, 7, 1);
          return (int)sub_80024104(v2, 288);
        }
      }
      return result;
    case 0x32:
      v25 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 543) = 2;
      *(_BYTE *)(a1 + 8) = v25 + 1;
      sub_800268BC(a1, (int)off_800E5D8C);
      return sub_800E42FC(a1, dword_800E5824);
    case 0x33:
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
LABEL_40:
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        result = sub_800AF7EC(a1);
      break;
    default:
      return result;
  }
  return result;
}

