// sub_800F637C
void __fastcall sub_800F637C(int a1)
{
  int v2; // $s1
  char v3; // $v0
  int v4; // $v0
  __int16 v5; // $v1
  __int16 v6; // $v0
  int v7; // $v1
  bool v8; // dc
  BOOL v9; // $v0
  int v10; // $v0
  int v11; // $a1
  int v12; // $a0
  __int16 v13; // $v1
  int v14; // $v0

  v2 = a1 + 396;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v3 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 263) = 16;
      *(_BYTE *)(a1 + 8) = v3 + 1;
      *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800FD6FC[0];
      sub_800268BC(a1, off_800FE37C);
      sub_800BB2A4(a1, 98);
      sub_80024104(a1, 281);
      return;
    case 1:
      sub_80026A04(a1);
      if ( *(unsigned __int8 *)(a1 + 12) < (unsigned int)(unsigned __int8)byte_800FD6FD )
        sub_80026A04(a1);
      v4 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v4;
      if ( v4 << 16 != 0 )
      {
        if ( (*(_WORD *)(a1 + 460) & 0xB0) != 0 )
          return;
        *(_BYTE *)(v2 + 16) = 0;
      }
      else
      {
        *(_BYTE *)(v2 + 16) = 1;
      }
      ++*(_BYTE *)(a1 + 8);
      v5 = (unsigned __int8)byte_800FD6FC[*(unsigned __int8 *)(v2 + 16) + 2];
      *(_WORD *)(a1 + 14) = 12;
      *(_WORD *)(a1 + 12) = v5;
      sub_800FB810(a1, &dword_800FD700[2 * *(unsigned __int8 *)(v2 + 16)]);
      return;
    case 2:
      sub_80026A04(a1);
      v6 = *(_WORD *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v6;
      v7 = v6;
      v8 = v6 == 4;
      v9 = v6 < 5;
      if ( v8 )
      {
        sub_800BB530(a1, 1u);
        sub_800BC074(a1, -12, 114);
      }
      else if ( v9 && v7 == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, (int)off_800FE380);
        sub_80024104(a1, 277);
        if ( *(_BYTE *)(v2 + 16) != 0 )
        {
          sub_800C7194(a1, 1u, 48);
          *(_BYTE *)(a1 + 316) = 0;
        }
      }
      return;
    case 3:
      sub_80026A04(a1);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      if ( *(_BYTE *)(v2 + 16) != 0 )
      {
        if ( (byte_80066C60 & 1) == 0 )
          sub_800C9608(a1, 10, *(_BYTE *)(a1 + 50) + 1);
        *(_BYTE *)(a1 + 316) = 0;
      }
      v10 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v10;
      if ( v10 << 16 == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, (int)off_800FE384);
        if ( *(_BYTE *)(v2 + 16) != 0 )
          *(_BYTE *)(a1 + 316) = 0;
      }
      return;
    case 4:
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
      if ( *(_BYTE *)(v2 + 16) != 0 )
        *(_BYTE *)(a1 + 316) = 0;
      if ( *(_BYTE *)(a1 + 77) != 1 )
        return;
      if ( (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 >= 2 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800BB2A4(a1, 99);
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 16;
        *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800FD710;
        sub_800268BC(a1, off_800FE388);
        v11 = *(_DWORD *)(a1 + 380);
        v12 = *(_DWORD *)(a1 + 384);
        if ( *(_BYTE *)(a1 + 313) == 2 && *(_BYTE *)(v11 + 507) == 0 )
        {
          if ( *(_BYTE *)(a1 + 11) != 0 )
          {
            if ( *(__int16 *)(v12 + 106) < *(__int16 *)(a1 + 106) )
              return;
          }
          else if ( *(__int16 *)(a1 + 106) < *(__int16 *)(v12 + 106) )
          {
            return;
          }
          v13 = *(_WORD *)(v12 + 106);
          *(_WORD *)(v11 + 110) = 35;
          *(_WORD *)(v11 + 106) = v13;
          *(_WORD *)(v12 + 110) = 35;
        }
      }
      return;
    case 5:
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
      if ( *(char *)(a1 + 77) == -1 )
        sub_800AF7EC(a1);
      return;
    case 0x10:
      v14 = *(unsigned __int16 *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        *(_WORD *)(a1 + 12) = v14;
        if ( v14 << 16 == 0 )
          sub_80024104(a1, 283);
      }
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        sub_800F5AEC(a1);
      }
      else if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        sub_800BB2A4(a1, *(_BYTE *)(a1 + 77) + 99);
        *(_BYTE *)(a1 + 77) = 0;
      }
      return;
    default:
      return;
  }
}

