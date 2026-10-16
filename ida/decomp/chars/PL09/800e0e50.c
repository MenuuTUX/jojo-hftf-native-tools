// sub_800E0E50
int __fastcall sub_800E0E50(int a1)
{
  int result; // $v0
  unsigned int v3; // $v1
  int v4; // $v0
  int v5; // $v1
  char v6; // $v0
  __int16 v7; // $v0
  int v8; // $v1
  int v9; // $a0
  int v10; // $v0
  int v11; // $a0
  int v12; // $v1

  result = 2;
  if ( (__int16)(*(_WORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 128) + 380) + 106) + 480) - *(__int16 *)(a1 + 106) >= 961 )
    goto LABEL_38;
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    result = -1;
    if ( *(_BYTE *)(a1 + 7) == 1 )
    {
      result = 2;
      if ( *(char *)(a1 + 77) == -1 )
LABEL_38:
        *(_BYTE *)(a1 + 5) = 2;
    }
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 8);
    result = v3 < 2;
    if ( v3 == 1 )
    {
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        v9 = *(unsigned __int16 *)(a1 + 118);
        --*(_WORD *)(a1 + 12);
        result = *(unsigned __int16 *)(a1 + 106) + v9;
        *(_WORD *)(a1 + 106) = result;
        *(_WORD *)(a1 + 118) = -(__int16)v9;
      }
      else if ( *(_WORD *)(a1 + 14) != 0 )
      {
        v10 = *(unsigned __int16 *)(a1 + 106);
        v11 = *(unsigned __int16 *)(a1 + 122);
        --*(_WORD *)(a1 + 14);
        result = v10 + v11;
        *(_WORD *)(a1 + 106) = result;
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 0;
        sub_80024104(a1, 298);
        v12 = *(unsigned __int8 *)(a1 + 3);
        if ( v12 == 13 )
        {
          return sub_800BB2A4(a1, 16);
        }
        else
        {
          result = 12;
          if ( *(unsigned __int8 *)(a1 + 3) >= 0xEu )
          {
            result = 14;
            if ( v12 == 14 )
              return sub_800BB2A4(a1, 18);
          }
          else if ( v12 == 12 )
          {
            return sub_800BB2A4(a1, 17);
          }
        }
      }
    }
    else
    {
      if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
      {
        result = 2;
        if ( v3 != 2 )
          return result;
      }
      else if ( *(_BYTE *)(a1 + 8) != 0 )
      {
        return result;
      }
      if ( sub_800E4770(a1) != 0 )
      {
        *(_BYTE *)(a1 + 8) = 2;
      }
      else
      {
        v4 = *(_DWORD *)(a1 + 104);
        v5 = *(_DWORD *)(a1 + 112);
        *(_BYTE *)(a1 + 8) = 0;
        *(_DWORD *)(a1 + 104) = v4 + v5;
      }
      if ( *(_BYTE *)(a1 + 313) != 0 || BYTE1(dword_80066CA8) != 0 )
      {
        v6 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 50) = 12;
        *(_BYTE *)(a1 + 7) = v6 + 1;
        sub_8002B450(7, 2);
        *(_WORD *)(a1 + 240) = 127;
        *(_WORD *)(a1 + 238) = 111;
        v7 = *(_WORD *)(a1 + 110);
        v8 = *(unsigned __int8 *)(a1 + 262);
        *(_BYTE *)(a1 + 8) = 1;
        *(_WORD *)(a1 + 256) = 0;
        *(_WORD *)(a1 + 110) = v7 + 64;
        *(_BYTE *)(a1 + 11) = v8 == 0;
        return sub_800268BC(a1, off_800E7308);
      }
      else if ( *(_BYTE *)(a1 + 11) != 0 )
      {
        result = 2;
        if ( *(__int16 *)(a1 + 106) >= SHIWORD(dword_80066CE8) + 432 )
          *(_BYTE *)(a1 + 5) = 2;
      }
      else
      {
        result = 2;
        if ( SHIWORD(dword_80066CE8) - 48 >= *(__int16 *)(a1 + 106) )
          *(_BYTE *)(a1 + 5) = 2;
      }
    }
  }
  return result;
}

