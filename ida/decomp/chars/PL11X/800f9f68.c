// sub_800F9F68
void __fastcall sub_800F9F68(int a1)
{
  int v2; // $s2
  int v3; // $s1
  char v4; // $v1
  __int16 v5; // $v1
  int v6; // $v0
  __int16 v7; // $v1
  __int16 v8; // $v0
  int v9; // $v1
  bool v10; // dc
  BOOL v11; // $v0
  int v12; // $v0
  int v13; // $a1
  int v14; // $a0
  __int16 v15; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = a1 + 396;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v4 = *(_BYTE *)(a1 + 186);
      ++*(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 176) = v4;
      v5 = (unsigned __int8)byte_800F49FC[0];
      *(_BYTE *)(v2 + 263) = 16;
      *(_BYTE *)(a1 + 263) = 16;
      *(_WORD *)(a1 + 12) = v5;
      sub_800268BC(a1, off_801010EC);
      sub_800BB2A4(a1, 103);
      sub_80024104(a1, 281);
      return;
    case 1:
      sub_80026A04(a1);
      if ( *(unsigned __int8 *)(a1 + 12) < (unsigned int)(unsigned __int8)byte_800F49FD )
        sub_80026A04(a1);
      v6 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v6;
      if ( v6 << 16 != 0 )
      {
        if ( (*(_WORD *)(a1 + 460) & 0xB0) != 0 )
          return;
        *(_BYTE *)(v3 + 16) = 0;
      }
      else
      {
        *(_BYTE *)(v3 + 16) = 1;
      }
      ++*(_BYTE *)(a1 + 8);
      v7 = (unsigned __int8)byte_800F49FC[*(unsigned __int8 *)(v3 + 16) + 2];
      *(_WORD *)(a1 + 14) = 12;
      *(_WORD *)(a1 + 12) = v7;
      sub_800FB810(a1, &dword_800FDE4C[2 * *(unsigned __int8 *)(v3 + 16)]);
      return;
    case 2:
      sub_80026A04(a1);
      v8 = *(_WORD *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v8;
      v9 = v8;
      v10 = v8 == 4;
      v11 = v8 < 5;
      if ( v10 )
      {
        sub_800BB530(v2, 1u);
        sub_800BC074(a1, 13, 154);
      }
      else if ( v11 && v9 == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, (int)off_801010F0);
        sub_80024104(a1, 277);
        if ( *(_BYTE *)(v3 + 16) != 0 )
        {
          sub_800C7194(v2, 1u, 48);
          *(_BYTE *)(a1 + 316) = 0;
        }
      }
      return;
    case 3:
      sub_80026A04(a1);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      if ( *(_BYTE *)(v3 + 16) != 0 )
      {
        if ( (byte_80066C60 & 1) == 0 )
          sub_800C9608(a1, 10, *(_BYTE *)(a1 + 50) + 1);
        *(_BYTE *)(a1 + 316) = 0;
      }
      v12 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v12;
      if ( v12 << 16 == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, off_801010F4);
        if ( *(_BYTE *)(v3 + 16) != 0 )
          *(_BYTE *)(a1 + 316) = 0;
      }
      return;
    case 4:
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
      if ( *(_BYTE *)(v3 + 16) != 0 )
        *(_BYTE *)(a1 + 316) = 0;
      if ( *(_BYTE *)(a1 + 77) != 1 )
        return;
      v10 = (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 >= 2;
      ++*(_BYTE *)(a1 + 8);
      if ( v10 )
      {
        sub_800F8E0C(a1, 0);
      }
      else
      {
        sub_800F8E0C(a1, 1);
        v13 = *(_DWORD *)(a1 + 380);
        v14 = *(_DWORD *)(a1 + 384);
        if ( *(_BYTE *)(a1 + 313) == 2 && *(_BYTE *)(v13 + 507) == 0 )
        {
          if ( *(_BYTE *)(a1 + 11) != 0 )
          {
            if ( *(__int16 *)(v14 + 106) < *(__int16 *)(a1 + 106) )
              return;
          }
          else if ( *(__int16 *)(a1 + 106) < *(__int16 *)(v14 + 106) )
          {
            return;
          }
          v15 = *(_WORD *)(v14 + 106);
          *(_WORD *)(v13 + 110) = 35;
          *(_WORD *)(v13 + 106) = v15;
          *(_WORD *)(v14 + 110) = 35;
        }
      }
      return;
    case 5:
      sub_80026A04(a1);
      if ( *(unsigned __int8 *)(a1 + 77) == 254 )
        ++*(_BYTE *)(a1 + 8);
      return;
    case 6:
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
        sub_800F9178(a1);
      return;
    default:
      return;
  }
}

