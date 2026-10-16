// sub_800F9414
int __fastcall sub_800F9414(int a1)
{
  int v2; // $s1
  int v3; // $a2
  int result; // $v0
  int v5; // $v1
  int v6; // $a0
  __int16 v7; // $v0
  int v8; // $a3
  char v9; // $a1
  unsigned __int8 v10; // $v1
  unsigned int v11; // $a2
  char v12; // $v0
  unsigned int v13; // $v1
  char v14; // $v0
  unsigned int v15; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 380);
  if ( byte_80066CA2 == 0 )
  {
    if ( *(_BYTE *)(a1 + 6) == 0 )
    {
      if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100
        || BYTE1(dword_80066CA8) != 0
        || *(_BYTE *)(v2 + 506) == 8 && *(_BYTE *)(v2 + 518) == 1
        || (v5 = *(char *)(a1 + 77)) == -1
        || *(_DWORD *)(a1 + 264) != 0 )
      {
        ++*(_BYTE *)(a1 + 6);
        return sub_800268BC(a1, off_800FC4A0);
      }
      if ( v5 < 14 )
      {
        if ( *(_WORD *)(a1 + 12) == 0 )
          return sub_80026A04(a1);
      }
      else if ( *(_WORD *)(a1 + 12) == 0 )
      {
        v6 = *(char *)(v3 + 311);
        if ( v6 == 5
          || (v6 != 6 || (v7 = 8, *(_BYTE *)(v3 + 508) != 1))
          && (v6 == 8 && *(_BYTE *)(v3 + 508) == 1 || (v7 = 64, v6 == 20) && (v7 = 64, *(_BYTE *)(v3 + 508) == 1)) )
        {
          v7 = 8;
        }
        *(_BYTE *)(a1 + 136) = sub_80026630(
                                 *(_WORD *)(a1 + 106),
                                 *(_WORD *)(a1 + 110),
                                 *(_WORD *)(v3 + 106),
                                 *(_WORD *)(v3 + 110) + v7);
        v8 = (*(int (__fastcall **)(int))(*(_DWORD *)(v2 + 300) + 88))(v2);
        v9 = 1;
        if ( v8 >= 3 )
        {
          v9 = 2;
          if ( v8 >= 5 )
          {
            v9 = 4;
            if ( v8 < 7 )
              v9 = 3;
          }
        }
        v10 = *(_BYTE *)(a1 + 137);
        v11 = *(unsigned __int8 *)(a1 + 136);
        v12 = v10 - v9;
        if ( v11 < v10 || (v12 = v10 + v9, v10 < v11) )
        {
          *(_BYTE *)(a1 + 137) = v12;
          v10 = *(_BYTE *)(a1 + 137);
        }
        *(_BYTE *)(a1 + 248) = 0x80 - v10;
        if ( v8 != 0 )
        {
          if ( v8 == 1 )
            *(_WORD *)(a1 + 12) = 1;
        }
        else
        {
          *(_WORD *)(a1 + 12) = 2;
        }
        return sub_80026A04(a1);
      }
      --*(_WORD *)(a1 + 12);
      return sub_80026A04(a1);
    }
    if ( *(_BYTE *)(a1 + 6) != 1 )
    {
      if ( *(char *)(a1 + 77) == -1 )
      {
        ++*(_BYTE *)(a1 + 5);
        *(_BYTE *)(v2 + 402) = 0;
        sub_80025A50(a1, 2u);
      }
      return sub_80026A04(a1);
    }
    v13 = *(unsigned __int8 *)(a1 + 137);
    if ( v13 < 0x81 )
    {
      v14 = v13 + 4;
      if ( (v13 & 0x80) != 0 )
      {
LABEL_40:
        v15 = *(unsigned __int8 *)(a1 + 137);
        *(_BYTE *)(a1 + 248) = 0x80 - *(_BYTE *)(a1 + 137);
        if ( v15 >= 0x7D && v15 < 0x84 )
        {
          ++*(_BYTE *)(a1 + 6);
          sub_800268BC(a1, off_800FC4A4);
        }
        return sub_80026A04(a1);
      }
    }
    else
    {
      v14 = v13 - 4;
    }
    *(_BYTE *)(a1 + 137) = v14;
    goto LABEL_40;
  }
  result = *(_DWORD *)(a1 + 264);
  if ( result != 0 )
  {
    ++*(_BYTE *)(a1 + 5);
    *(_BYTE *)(v2 + 402) = 0;
    return sub_80025A50(a1, 2u);
  }
  return result;
}

