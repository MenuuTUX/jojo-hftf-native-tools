// sub_800F5E58
int __fastcall sub_800F5E58(int a1)
{
  int v2; // $v1
  int v3; // $a0
  unsigned __int8 v4; // $a1
  int v5; // $v0
  int v6; // $v0
  int result; // $v0
  char v8; // $v1
  bool v9; // dc

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 != 1 )
  {
    if ( v2 < 2 )
    {
      *(_BYTE *)(a1 + 8) = 1;
      *(_BYTE *)(a1 + 598) = 10;
      *(_BYTE *)(v3 + 611) = 0;
      v4 = *(_BYTE *)(a1 + 610);
      *(_BYTE *)(a1 + 598) = 12;
      *(_BYTE *)(a1 + 611) = 0;
      *(_DWORD *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_WORD *)(a1 + 12) = 18;
      sub_800BB5A0(a1, v4);
      return sub_80026A04(a1);
    }
    if ( v2 != 2 )
    {
      v9 = sub_800B46A4(a1) != 0;
      result = -1;
      if ( v9 )
        return result;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      return sub_80026A04(a1);
    }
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
      return sub_80026A04(a1);
    }
    return sub_800B01D8(a1);
  }
  if ( sub_800B09DC(a1) != 0 )
    return sub_800B0C58(a1);
  if ( sub_800B0160(a1) )
    return sub_800B01D8(a1);
  if ( *(_BYTE *)(a1 + 610) != 0 )
    v5 = *(_WORD *)(a1 + 460) & 0x8000;
  else
    v5 = *(_WORD *)(a1 + 460) & 0x2000;
  if ( v5 == 0 )
  {
    v6 = *(unsigned __int8 *)(a1 + 598);
    *(_BYTE *)(a1 + 598) = v6 - 1;
    if ( v6 << 24 > 0 )
    {
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        if ( *(_BYTE *)(a1 + 610) != 0 )
        {
          if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
          {
LABEL_21:
            v8 = *(_BYTE *)(a1 + 598) + 1;
            *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
            *(_BYTE *)(a1 + 598) = v8;
            goto LABEL_23;
          }
        }
        else if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
        {
          goto LABEL_21;
        }
      }
      sub_800BB648((_DWORD *)a1);
LABEL_23:
      if ( *(_WORD *)(a1 + 12) != 0 )
        --*(_WORD *)(a1 + 12);
      return sub_80026A04(a1);
    }
  }
  ++*(_BYTE *)(a1 + 8);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 610) != 0 )
    return sub_800B4AD0(a1, 0x18u);
  else
    return sub_800B4AD0(a1, 0x17u);
}

