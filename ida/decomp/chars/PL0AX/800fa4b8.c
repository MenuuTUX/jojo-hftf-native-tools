// sub_800FA4B8
int __fastcall sub_800FA4B8(int a1)
{
  int v2; // $s2
  int v3; // $v0
  bool v4; // dc
  char v5; // $v0
  int v6; // $v1
  int v7; // $a0
  int result; // $v0
  char v9; // $v0
  int v10; // $v1
  __int16 v11; // $v1
  int v12; // $v0
  __int16 v13; // $v0
  int *v14; // $a1
  int v15; // $a0
  int v16; // $v1
  int v17; // $v0
  int v18; // $v1
  int v19; // $v1
  __int16 v20; // $v1
  __int16 v21; // $v1
  int v22; // $v1
  int v23; // $a0
  char v24; // $v1
  __int16 v25; // $v0
  int v26; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(unsigned __int8 *)(a1 + 7) < 8u && *(_BYTE *)(v2 + 6) != 0 )
  {
    if ( *(_BYTE *)(v2 + 545) != 0 )
    {
      sub_800268BC(a1, off_801027E0);
      *(_WORD *)(a1 + 7) = 9;
    }
    else
    {
      *(_BYTE *)(a1 + 7) = 8;
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 543) = 1;
      sub_800BB708(a1);
      *(_BYTE *)(a1 + 507) = 1;
      *(_BYTE *)(v2 + 507) = 1;
      sub_800268BC(a1, (int)off_801027B4[0]);
    }
  }
  v3 = *(unsigned __int8 *)(a1 + 7);
  v4 = v3 != 0;
  v5 = v3 + 1;
  if ( !v4 )
  {
    *(_BYTE *)(a1 + 7) = v5;
    *(_WORD *)(a1 + 110) = 35;
    *(_WORD *)(a1 + 182) = 0;
    *(_WORD *)(a1 + 180) = 0;
    sub_800268BC(a1, off_801027E4);
    v6 = -2621440;
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v6 = 2621440;
    *(_DWORD *)(a1 + 112) = v6;
  }
  v7 = *(unsigned __int8 *)(a1 + 7);
  switch ( v7 )
  {
    case 1:
      *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
      sub_80026A04(a1);
      result = *(char *)(a1 + 77);
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        v9 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 516) = 0;
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 507) = 2;
        *(_BYTE *)(a1 + 7) = v9 + 1;
        *(_BYTE *)(v2 + 507) = 2;
        sub_800FD0D0(a1, 0, 14);
        sub_800268BC(a1, (int)off_8010295C);
        v10 = *(unsigned __int8 *)(a1 + 11);
        *(_WORD *)(a1 + 110) = 97;
        *(_WORD *)(a1 + 12) = 8;
        if ( v10 != 0 )
          result = *(unsigned __int16 *)(a1 + 106) + 40;
        else
          result = *(unsigned __int16 *)(a1 + 106) - 40;
        *(_WORD *)(a1 + 106) = result;
      }
      return result;
    case 2:
      v11 = *(_WORD *)(v2 + 106);
      v12 = *(unsigned __int8 *)(a1 + 11);
      *(_WORD *)(a1 + 106) = v11;
      if ( v12 != 0 )
        v13 = v11 + 40;
      else
        v13 = v11 - 40;
      *(_WORD *)(a1 + 106) = v13;
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result != -1 )
        return result;
      ++*(_BYTE *)(a1 + 7);
      sub_80029714((unsigned __int8 *)v2, 0xEu, 10);
      sub_80024104(a1, 296);
      *(_BYTE *)(a1 + 356) = 4;
      sub_800BB2A4(a1, 35);
      v14 = (int *)off_801027F0;
      return sub_800268BC(a1, (int)v14);
    case 3:
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      if ( *(_BYTE *)(v2 + 6) != 0 )
      {
        *(_BYTE *)(a1 + 7) = 7;
        *(_WORD *)(a1 + 12) = 10;
        v14 = (int *)off_8010295C;
        return sub_800268BC(a1, (int)v14);
      }
      v15 = 196608;
      if ( *(_BYTE *)(a1 + 313) == 3 )
      {
        v16 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 7) = 5;
        if ( v16 != 0 )
          v15 = -196608;
        v17 = *(unsigned __int8 *)(a1 + 11);
        v18 = -4096;
        *(_DWORD *)(a1 + 112) = v15;
        if ( v17 != 0 )
          v18 = 4096;
        *(_DWORD *)(a1 + 116) = 0x20000;
        *(_DWORD *)(a1 + 124) = -16384;
        *(_DWORD *)(a1 + 120) = v18;
        *(_WORD *)(a1 + 12) = 27;
        return 27;
      }
      else if ( *(_BYTE *)(a1 + 11) != 0 )
      {
        result = SHIWORD(dword_80066CE8) + 336;
        if ( *(__int16 *)(a1 + 106) >= result )
        {
          ++*(_BYTE *)(a1 + 7);
          v21 = HIWORD(dword_80066CE8);
          *(_WORD *)(a1 + 114) = 336;
          *(_WORD *)(a1 + 256) = 0;
          *(_WORD *)(a1 + 106) = v21 + 336;
          return 336;
        }
      }
      else
      {
        v19 = *(__int16 *)(a1 + 106);
        result = SHIWORD(dword_80066CE8) + 48 < v19;
        if ( SHIWORD(dword_80066CE8) + 48 >= v19 )
        {
          ++*(_BYTE *)(a1 + 7);
          v20 = HIWORD(dword_80066CE8);
          *(_WORD *)(a1 + 114) = 48;
          *(_WORD *)(a1 + 256) = 0;
          *(_WORD *)(a1 + 106) = v20 + 48;
          return 48;
        }
      }
      return result;
    case 4:
      v22 = *(char *)(a1 + 77);
      *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + *(_WORD *)(a1 + 114);
      if ( v22 != -1 )
      {
        sub_800FCF5C(a1);
        return sub_80026A04(a1);
      }
      *(_BYTE *)(a1 + 7) = 6;
      *(_BYTE *)(a1 + 507) = 1;
      *(_BYTE *)(v2 + 507) = 1;
      sub_800268BC(a1, (int)off_801027EC);
      v23 = a1;
LABEL_44:
      sub_800BB708(v23);
      *(_WORD *)(a1 + 110) = 35;
      return 35;
    case 5:
      sub_800B428C((_DWORD *)a1);
      v24 = (byte_80066C60 ^ 1) & 1;
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      *(_BYTE *)(a1 + 1) = v24;
      if ( (__int16)result != -1 )
        return result;
      ++*(_BYTE *)(a1 + 7);
      sub_800268BC(a1, (int)off_801027EC);
      v23 = a1;
      *(_BYTE *)(a1 + 507) = 1;
      *(_BYTE *)(v2 + 507) = 1;
      goto LABEL_44;
    case 6:
      v25 = *(_WORD *)(v2 + 106);
      *(_BYTE *)(a1 + 1) = 1;
      *(_WORD *)(a1 + 106) = v25;
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) != -1 )
        return result;
      sub_800BB708(a1);
      return sub_800C1F38(a1);
    case 7:
      sub_800FCF5C(a1);
      *(_WORD *)(a1 + 240) += 7;
      v4 = *(__int16 *)(a1 + 240) < 128;
      *(_WORD *)(a1 + 238) -= 7;
      if ( !v4 )
        *(_WORD *)(a1 + 240) = 127;
      result = *(__int16 *)(a1 + 238);
      if ( result <= 0 )
      {
        sub_800FCEF4(a1);
        *(_BYTE *)(v2 + 263) = 0;
        return sub_800AF7EC(v2);
      }
      return result;
    default:
      break;
  }
  result = 9;
  if ( v7 != 8 )
  {
    if ( v7 == 9 )
      return sub_800FCCE4(a1);
    return result;
  }
  if ( *(_BYTE *)(v2 + 6) == 1 && *(_BYTE *)(v2 + 545) != 0 )
  {
    sub_800268BC(a1, off_801027E0);
    *(_WORD *)(a1 + 7) = 9;
    return 9;
  }
  sub_80026A04(a1);
  v26 = *(char *)(a1 + 77);
  result = -1;
  *(_BYTE *)(a1 + 318) = 0;
  *(_BYTE *)(a1 + 319) = 0;
  if ( v26 == -1 )
    return sub_800C1F38(a1);
  return result;
}

