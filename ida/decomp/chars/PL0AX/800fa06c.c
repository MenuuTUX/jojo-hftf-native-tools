// sub_800FA06C
int __fastcall sub_800FA06C(int a1)
{
  int v2; // $v0
  int v3; // $s1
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
  int v14; // $a0
  int v15; // $v1
  int v16; // $v0
  int v17; // $v1
  int v18; // $v1
  __int16 v19; // $v1
  __int16 v20; // $v1
  int v21; // $v1
  __int16 v22; // $v0
  __int16 v23; // $v1
  __int16 v24; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = v2 != 0;
  v5 = v2 + 1;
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
      *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
      sub_80026A04(a1);
      result = *(char *)(a1 + 77);
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        v9 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 516) = 0;
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 507) = 2;
        *(_BYTE *)(a1 + 7) = v9 + 1;
        *(_BYTE *)(v3 + 507) = 2;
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
      v11 = *(_WORD *)(v3 + 106);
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
      if ( (__int16)result == -1 )
      {
        ++*(_BYTE *)(a1 + 7);
        sub_80024104(a1, 296);
        sub_80029714((unsigned __int8 *)v3, 0xEu, 10);
        *(_BYTE *)(a1 + 356) = 2;
        sub_800BB2A4(a1, 35);
        return sub_800268BC(a1, off_801027F0);
      }
      return result;
    case 3:
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      if ( *(_BYTE *)(v3 + 6) == 0 )
      {
        v14 = 196608;
        if ( *(_BYTE *)(a1 + 313) == 3 )
        {
          v15 = *(unsigned __int8 *)(a1 + 11);
          *(_BYTE *)(a1 + 7) = 5;
          if ( v15 != 0 )
            v14 = -196608;
          v16 = *(unsigned __int8 *)(a1 + 11);
          v17 = -4096;
          *(_DWORD *)(a1 + 112) = v14;
          if ( v16 != 0 )
            v17 = 4096;
          *(_DWORD *)(a1 + 116) = 0x20000;
          *(_DWORD *)(a1 + 124) = -16384;
          *(_DWORD *)(a1 + 120) = v17;
          *(_WORD *)(a1 + 12) = 27;
          return 27;
        }
        else if ( *(_BYTE *)(a1 + 11) != 0 )
        {
          result = SHIWORD(dword_80066CE8) + 336;
          if ( *(__int16 *)(a1 + 106) >= result )
          {
            ++*(_BYTE *)(a1 + 7);
            v20 = HIWORD(dword_80066CE8);
            *(_WORD *)(a1 + 114) = 336;
            *(_WORD *)(a1 + 256) = 0;
            *(_WORD *)(a1 + 106) = v20 + 336;
            return 336;
          }
        }
        else
        {
          v18 = *(__int16 *)(a1 + 106);
          result = SHIWORD(dword_80066CE8) + 48 < v18;
          if ( SHIWORD(dword_80066CE8) + 48 >= v18 )
          {
            ++*(_BYTE *)(a1 + 7);
            v19 = HIWORD(dword_80066CE8);
            *(_WORD *)(a1 + 114) = 48;
            *(_WORD *)(a1 + 256) = 0;
            *(_WORD *)(a1 + 106) = v19 + 48;
            return 48;
          }
        }
        return result;
      }
LABEL_44:
      sub_800FCEF4(a1);
      *(_BYTE *)(v3 + 263) = 0;
      *(_BYTE *)(v3 + 543) = 119;
      return 119;
    case 4:
      v21 = *(char *)(a1 + 77);
      *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + *(_WORD *)(a1 + 114);
      if ( v21 == -1 )
      {
        sub_800FCEF4(a1);
        return sub_800AF7EC(v3);
      }
      else
      {
        sub_800FCF5C(a1);
        return sub_80026A04(a1);
      }
    case 5:
      sub_800B428C((_DWORD *)a1);
      sub_800FCF5C(a1);
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result != -1 )
        return result;
      goto LABEL_44;
    case 6:
      v22 = *(_WORD *)(v3 + 106);
      *(_BYTE *)(a1 + 1) = 1;
      *(_WORD *)(a1 + 106) = v22;
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        sub_800BB708(a1);
        *(_WORD *)(a1 + 12) = 10;
        *(_BYTE *)(a1 + 507) = 1;
        *(_BYTE *)(v3 + 507) = 1;
        return sub_800C1F38(a1);
      }
      break;
    default:
      result = -2147090432;
      if ( v7 == 7 )
      {
        v23 = *(_WORD *)(a1 + 238);
        *(_BYTE *)(a1 + 1) = (byte_80066C60 ^ 1) & 1;
        v24 = *(_WORD *)(a1 + 240);
        *(_WORD *)(a1 + 238) = v23 + 7;
        v4 = *(__int16 *)(a1 + 238) < 128;
        *(_WORD *)(a1 + 240) = v24 - 7;
        if ( !v4 )
          *(_WORD *)(a1 + 238) = 127;
        result = *(__int16 *)(a1 + 240);
        if ( result <= 0 )
          goto LABEL_44;
      }
      break;
  }
  return result;
}

