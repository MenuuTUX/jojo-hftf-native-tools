// sub_800E12F0
int __fastcall sub_800E12F0(int a1)
{
  unsigned int v2; // $v1
  int result; // $v0
  int v4; // $a0
  int v5; // $v1
  int v6; // $a0
  int v7; // $v0
  int v8; // $a1
  int v9; // $v1
  bool v10; // dc

  v2 = *(unsigned __int8 *)(a1 + 8);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0C58(a1);
    if ( sub_800B0160(a1) )
      return sub_800B01D8(a1);
    if ( *(_BYTE *)(a1 + 610) != 0 )
    {
      if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
        goto LABEL_15;
    }
    else
    {
      if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
      {
LABEL_15:
        v5 = *(unsigned __int8 *)(a1 + 610);
        *(_BYTE *)(a1 + 8) += 2;
        if ( v5 != 0 )
        {
          v6 = a1;
          return sub_800B4AD0(v6, 0x18u);
        }
        return sub_800B4AD0(a1, 0x17u);
      }
      if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
      {
LABEL_20:
        v4 = a1;
        *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
        return sub_80026A04(v4);
      }
      if ( *(_BYTE *)(a1 + 610) == 0 )
      {
LABEL_21:
        v4 = a1;
        if ( *(_BYTE *)(a1 + 598) != 0 )
        {
          v7 = *(_DWORD *)(a1 + 104);
          v8 = *(_DWORD *)(a1 + 112);
          --*(_BYTE *)(a1 + 598);
          *(_DWORD *)(a1 + 104) = v7 + v8;
          return sub_80026A04(v4);
        }
        v9 = *(unsigned __int8 *)(a1 + 610);
        ++*(_BYTE *)(a1 + 8);
        if ( v9 != 0 )
        {
          v6 = a1;
          return sub_800B4AD0(v6, 0x18u);
        }
        return sub_800B4AD0(a1, 0x17u);
      }
    }
    if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
      goto LABEL_20;
    goto LABEL_21;
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      return result;
    *(_BYTE *)(a1 + 598) = 12;
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(a1 + 611) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    *(_WORD *)(a1 + 12) = 18;
    sub_800BB5A0(a1, 0);
    v4 = a1;
    return sub_80026A04(v4);
  }
  result = 3;
  if ( v2 == 2 )
  {
    result = sub_800B46A4(a1);
    if ( result != 0 )
      return result;
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0C58(a1);
    if ( !sub_800B0160(a1) )
    {
      if ( *(char *)(a1 + 77) == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
        result = sub_80026A04(a1);
        *(_BYTE *)(a1 + 543) = 1;
        return result;
      }
      sub_800BB648((_DWORD *)a1);
      v4 = a1;
      return sub_80026A04(v4);
    }
    return sub_800B01D8(a1);
  }
  if ( v2 == 3 )
  {
    v10 = sub_800B46A4(a1) != 0;
    result = -1;
    if ( !v10 )
    {
      v4 = a1;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      return sub_80026A04(v4);
    }
  }
  return result;
}

