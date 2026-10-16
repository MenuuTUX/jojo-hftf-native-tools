// sub_800E2750
int __fastcall sub_800E2750(int a1)
{
  int v2; // $v1
  int result; // $v0
  char v4; // $v0
  int v5; // $v1
  char v6; // $v0
  int v7; // $v1
  __int16 v8; // $v0
  __int16 v9; // $v0
  int v10; // $a0
  int v11; // $v1
  int v12; // $v0
  int v13; // $v1
  int *v14; // $a1
  int v15; // $v1
  char v16; // $v0
  char v17; // $v0
  int v18; // $v1
  char v19; // $v1

  v2 = *(unsigned __int8 *)(a1 + 9);
  if ( *(_BYTE *)(a1 + 9) == 0 )
  {
    LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = result;
    result = (__int16)result;
    if ( (__int16)result == -1 )
    {
      *(_WORD *)(a1 + 12) = 20;
      v4 = *(_BYTE *)(a1 + 9);
      v5 = *(unsigned __int8 *)(a1 + 11);
      *(_BYTE *)(a1 + 543) = 0;
      *(_BYTE *)(a1 + 9) = v4 + 1;
      *(_BYTE *)(a1 + 11) = v5 == 0;
      return sub_800E2A88(a1, 23, 0);
    }
    return result;
  }
  switch ( v2 )
  {
    case 1:
      result = *(unsigned __int8 *)(a1 + 543);
      if ( *(_BYTE *)(a1 + 543) != 0 )
      {
        LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = result;
        result = (__int16)result;
        if ( (__int16)result == -1 )
        {
          sub_80024104(a1, 260);
          v6 = *(_BYTE *)(a1 + 9);
          v7 = *(unsigned __int8 *)(a1 + 11);
          *(_BYTE *)(a1 + 543) = 0;
          *(_BYTE *)(a1 + 1) = 1;
          *(_BYTE *)(a1 + 9) = v6 + 1;
          v8 = HIWORD(dword_80066CE8);
          *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8);
          if ( v7 != 0 )
            v9 = v8 - 80;
          else
            v9 = v8 + 464;
          v10 = -786432;
          *(_WORD *)(a1 + 106) = v9;
          v11 = *(unsigned __int8 *)(a1 + 11);
          *(_WORD *)(a1 + 110) += 96;
          if ( v11 != 0 )
            v10 = 786432;
          v12 = *(unsigned __int8 *)(a1 + 11);
          v13 = -32768;
          *(_DWORD *)(a1 + 112) = v10;
          if ( v12 != 0 )
            v13 = 0x8000;
          *(_DWORD *)(a1 + 120) = v13;
          v14 = (int *)off_800E8E70;
          return sub_800268BC(a1, (int)v14);
        }
      }
      break;
    case 2:
      sub_800B42D0((_DWORD *)a1);
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 310) != 0 )
      {
        result = SHIWORD(dword_80066CE8) + 512;
        if ( *(__int16 *)(a1 + 106) < result )
          return result;
      }
      else
      {
        v15 = *(__int16 *)(a1 + 106);
        result = SHIWORD(dword_80066CE8) - 128 < v15;
        if ( SHIWORD(dword_80066CE8) - 128 < v15 )
          return result;
      }
      v16 = *(_BYTE *)(a1 + 9);
      *(_BYTE *)(a1 + 1) = 0;
      *(_WORD *)(a1 + 12) = 30;
      *(_BYTE *)(a1 + 9) = v16 + 1;
      v14 = (int *)off_800E8C98;
      return sub_800268BC(a1, (int)v14);
    case 3:
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result == -1 )
      {
        v17 = *(_BYTE *)(a1 + 9);
        *(_BYTE *)(a1 + 1) = 1;
        *(_DWORD *)(a1 + 116) = -163840;
        *(_BYTE *)(a1 + 9) = v17 + 1;
        sub_800268BC(a1, (int)off_800E8C3C);
        *(_WORD *)(a1 + 110) = 275;
        v18 = *(char *)(a1 + 310);
        *(_BYTE *)(a1 + 11) = *(_BYTE *)(a1 + 11) == 0;
        if ( v18 != 0 )
          result = HIWORD(dword_80066CE8) + 304;
        else
          result = HIWORD(dword_80066CE8) + 80;
        *(_WORD *)(a1 + 106) = result;
      }
      break;
    default:
      sub_80026A04(a1);
      *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 116);
      result = 35;
      if ( *(__int16 *)(a1 + 110) < 36 )
      {
        v19 = *(_BYTE *)(a1 + 6);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 516) = 1;
        *(_BYTE *)(a1 + 597) = 0;
        *(_BYTE *)(a1 + 7) = 0;
        *(_BYTE *)(a1 + 8) = 0;
        *(_BYTE *)(a1 + 6) = v19 + 1;
      }
      break;
  }
  return result;
}

