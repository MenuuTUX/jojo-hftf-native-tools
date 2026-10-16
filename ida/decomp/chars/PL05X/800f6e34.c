// sub_800F6E34
int __fastcall sub_800F6E34(int a1)
{
  int v1; // $s0
  int v2; // $s1
  int result; // $v0
  unsigned __int8 v4; // $a1
  char v5; // $v0
  int v6; // $a0
  unsigned __int16 v7; // $a1
  char v8; // $v0
  char v9; // $v0
  bool v10; // dc
  unsigned int v11; // $v1
  unsigned __int8 v12; // $a1
  char v13; // $v0
  __int16 v14; // $v0

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 507) == 0 )
  {
    result = -2146500608;
    switch ( *(_BYTE *)(a1 + 8) )
    {
      case 0:
        v4 = 1;
        if ( *(_BYTE *)(a1 + 610) != 0 )
        {
          *(_BYTE *)(a1 + 8) = 16;
          *(_BYTE *)(a1 + 598) = 7;
        }
        else
        {
          v4 = 0;
          v5 = *(_BYTE *)(a1 + 8);
          *(_BYTE *)(a1 + 598) = 14;
          *(_BYTE *)(a1 + 8) = v5 + 1;
        }
        *(_BYTE *)(v2 + 611) = 0;
        *(_BYTE *)(a1 + 611) = 0;
        sub_800BB5A0(a1, v4);
        return sub_80026A04(v1);
      case 1:
        if ( sub_800B09DC(a1) != 0 )
          return sub_800B0C58(v1);
        if ( sub_800B0160(v1) )
          return sub_800B01D8(v1);
        v6 = v1;
        if ( (*(_WORD *)(v1 + 460) & 0x2000) != 0 )
        {
          v7 = 23;
          v8 = *(_BYTE *)(v1 + 8) + 2;
          goto LABEL_30;
        }
        if ( (*(_WORD *)(v1 + 460) & 0x8000) == 0 )
        {
          v6 = v1;
          if ( *(_BYTE *)(v1 + 598) == 0 )
          {
            v9 = *(_BYTE *)(v1 + 8);
            v7 = 23;
            goto LABEL_29;
          }
        }
        if ( *(_BYTE *)(v1 + 598) != 0 )
          --*(_BYTE *)(v1 + 598);
        *(_DWORD *)(v1 + 104) += *(_DWORD *)(v1 + 112);
        return sub_80026A04(v1);
      case 2:
        if ( sub_800B09DC(a1) != 0 )
          return sub_800B0C58(v1);
        if ( sub_800B0160(v1) )
          return sub_800B01D8(v1);
        if ( *(char *)(v1 + 77) != -1 )
          goto LABEL_64;
        goto LABEL_36;
      case 3:
        v10 = sub_800B46A4(a1) != 0;
        result = -1;
        if ( v10 )
          return result;
        if ( *(char *)(v1 + 77) != -1 )
          return sub_80026A04(v1);
        return sub_800AF7EC(v1);
      case 0x10:
        if ( sub_800B09DC(a1) != 0 )
          return sub_800B0C58(v1);
        if ( sub_800B0160(v1) )
          return sub_800B01D8(v1);
        if ( *(_BYTE *)(v1 + 598) != 0 )
        {
          --*(_BYTE *)(v1 + 598);
          goto LABEL_64;
        }
        v6 = v1;
        v9 = *(_BYTE *)(v1 + 8);
        v7 = 24;
LABEL_29:
        v8 = v9 + 1;
LABEL_30:
        *(_BYTE *)(v6 + 8) = v8;
        return sub_800B4AD0(v6, v7);
      case 0x11:
        if ( sub_800B09DC(a1) != 0 )
          return sub_800B0C58(v1);
        if ( sub_800B0160(v1) )
          return sub_800B01D8(v1);
        if ( *(char *)(v1 + 77) != -1 )
          return sub_80026A04(v1);
LABEL_36:
        ++*(_BYTE *)(v1 + 8);
        sub_80026A04(v1);
        *(_BYTE *)(v1 + 543) = 1;
        result = 1;
        break;
      case 0x12:
        v10 = sub_800B46A4(a1) != 0;
        result = -1;
        if ( v10 )
          return result;
        if ( *(char *)(v1 + 77) != -1 )
          return sub_80026A04(v1);
        return sub_800AF7EC(v1);
      default:
        return result;
    }
    return result;
  }
  v11 = *(unsigned __int8 *)(a1 + 8);
  result = v11 < 2;
  if ( v11 == 1 )
  {
    if ( *(_BYTE *)(v2 + 543) != 0 )
    {
      *(_BYTE *)(v2 + 543) = 0;
      if ( *(__int16 *)(a1 + 110) < 36 )
      {
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        *(_BYTE *)(a1 + 8) = result;
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 3;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = -16384;
        return sub_800B4AD0(a1, 0xBu);
      }
      return result;
    }
    if ( *(__int16 *)(a1 + 110) < 36 )
    {
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    }
    else
    {
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v14 = *(_WORD *)(v2 + 106) + 16;
      else
        v14 = *(_WORD *)(v2 + 106) - 16;
      *(_WORD *)(a1 + 106) = v14;
    }
    return sub_80026A04(v1);
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      return result;
    if ( *(_BYTE *)(a1 + 610) != 0 )
    {
      sub_800268BC(a1, (int)off_800FF780);
      a1 = v1;
      v12 = 1;
      v13 = *(_BYTE *)(v1 + 8);
      *(_BYTE *)(v1 + 598) = 7;
      *(_BYTE *)(v1 + 8) = v13 + 1;
    }
    else
    {
      v12 = 0;
      *(_BYTE *)(a1 + 8) = 1;
      *(_BYTE *)(a1 + 598) = 14;
    }
    *(_BYTE *)(v2 + 611) = 0;
    *(_BYTE *)(v1 + 611) = 0;
    sub_800BB5A0(a1, v12);
    if ( *(__int16 *)(v1 + 110) >= 36 )
      sub_800268BC(v1, (int)off_800FF838);
    return sub_80026A04(v1);
  }
  result = 3;
  if ( v11 == 2 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(v1);
LABEL_64:
    sub_800BB648((_DWORD *)v1);
    return sub_80026A04(v1);
  }
  if ( v11 == 3 )
  {
    sub_800BB648((_DWORD *)a1);
    sub_800B42F4((_DWORD *)v1);
    sub_80026A04(v1);
    result = sub_800B2738(v1);
    if ( result != 0 )
      return sub_800B2744(v1);
  }
  return result;
}

