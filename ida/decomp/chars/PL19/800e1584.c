// sub_800E1584
int __fastcall sub_800E1584(int a1)
{
  int v2; // $v1
  int result; // $v0
  char v4; // $v0
  int v5; // $v0
  char v6; // $v1
  char v7; // $v0
  char v8; // $v0
  bool v9; // dc

  v2 = *(unsigned __int8 *)(a1 + 7);
  if ( v2 == 1 )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
      sub_800B42F4((_DWORD *)a1);
      sub_800BB648((_DWORD *)a1);
      sub_80026A04(a1);
      result = sub_800B2738(a1);
      if ( result == 0 )
        return result;
      v7 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 7) = v7 + 1;
      sub_800244D4(a1);
    }
    else
    {
      if ( sub_800B09DC(a1) != 0 )
        return sub_800B0C58(a1);
      if ( sub_800B0160(a1) )
        return sub_800B01D8(a1);
      if ( (*(_WORD *)(a1 + 460) & 0x2000) == 0 )
      {
        v5 = *(unsigned __int8 *)(a1 + 598);
        *(_BYTE *)(a1 + 598) = v5 - 1;
        if ( v5 << 24 > 0 )
        {
          if ( *(_WORD *)(a1 + 12) == 0
            || *(_BYTE *)(a1 + 8) != 0 && *(_BYTE *)(a1 + 11) != 0
            || (*(_WORD *)(a1 + 460) & 0x8000) == 0 )
          {
            sub_800BB648((_DWORD *)a1);
          }
          else
          {
            v6 = *(_BYTE *)(a1 + 598) + 1;
            *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
            *(_BYTE *)(a1 + 598) = v6;
          }
          if ( (*(_WORD *)(a1 + 460) & 0xA000) == 0 )
            *(_WORD *)(a1 + 12) = 0;
          if ( *(_WORD *)(a1 + 12) != 0 )
            --*(_WORD *)(a1 + 12);
          return sub_80026A04(a1);
        }
      }
      ++*(_BYTE *)(a1 + 7);
      sub_80026A04(a1);
    }
    return sub_800B4AD0(a1, *(unsigned __int8 *)(a1 + 610) + 23);
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    result = -1;
    if ( *(_BYTE *)(a1 + 7) != 0 )
      return result;
    if ( *(char *)(a1 + 77) != -1 )
    {
      v4 = *(_BYTE *)(a1 + 610);
      *(_BYTE *)(a1 + 7) = 1;
      *(_BYTE *)(a1 + 598) = 10;
      *(_BYTE *)(a1 + 8) = v4;
      if ( v4 != 0 )
      {
        *(_DWORD *)(a1 + 116) = 0x20000;
        *(_WORD *)(a1 + 12) = 0;
        *(_DWORD *)(a1 + 124) = -32768;
      }
      else
      {
        *(_WORD *)(a1 + 12) = 8;
        *(_DWORD *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        sub_800C7194(a1, 1u, 0);
      }
      sub_800BB5A0(a1, *(_BYTE *)(a1 + 610));
    }
    return sub_80026A04(a1);
  }
  result = 3;
  if ( v2 == 2 )
  {
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0C58(a1);
    if ( !sub_800B0160(a1) )
    {
      if ( *(char *)(a1 + 77) == -1 )
      {
        v8 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v8 + 1;
        result = sub_80026A04(a1);
        *(_BYTE *)(a1 + 543) = 1;
        return result;
      }
      sub_800BB648((_DWORD *)a1);
      return sub_80026A04(a1);
    }
    return sub_800B01D8(a1);
  }
  if ( v2 == 3 )
  {
    v9 = sub_800B46A4(a1) != 0;
    result = -1;
    if ( !v9 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      return sub_80026A04(a1);
    }
  }
  return result;
}

