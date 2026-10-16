// sub_800F6C94
int __fastcall sub_800F6C94(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int v4; // $v1
  int result; // $v0
  int v6; // $v1
  unsigned __int8 v7; // $a1
  int v8; // $v0
  int v9; // $v0
  int v10; // $v0
  char v11; // $v1
  char v12; // $v0
  bool v13; // dc
  char v14; // $a2
  unsigned __int8 v15; // $a1

  v2 = *(unsigned __int8 *)(a1 + 507);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 != 0 )
  {
    v14 = *(_BYTE *)(a1 + 7);
    switch ( v14 )
    {
      case 0:
        if ( *(char *)(a1 + 77) != -1 )
        {
          v15 = *(_BYTE *)(a1 + 610);
          *(_BYTE *)(a1 + 7) = v14 + 1;
          *(_DWORD *)(a1 + 124) = 0;
          *(_DWORD *)(a1 + 116) = 0;
          sub_800BB5A0(a1, v15);
        }
        goto LABEL_62;
      case 1:
        if ( *(_BYTE *)(v3 + 543) != 0 )
        {
          *(_BYTE *)(v3 + 543) = 0;
          ++*(_BYTE *)(a1 + 7);
          sub_80026A04(a1);
          return sub_800B4AD0(a1, 0x17u);
        }
        break;
      case 2:
        if ( *(char *)(a1 + 77) == -1 )
        {
          *(_BYTE *)(a1 + 7) = v14 + 1;
          return sub_80026A04(a1);
        }
        break;
      default:
        if ( *(char *)(a1 + 77) == -1 )
          return sub_800AF7EC(a1);
LABEL_62:
        sub_80026A04(a1);
        return sub_800BB708(a1);
    }
    sub_800BB648((_DWORD *)a1);
    goto LABEL_62;
  }
  v4 = *(unsigned __int8 *)(a1 + 7);
  if ( v4 == 1 )
  {
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0C58(a1);
    if ( sub_800B0160(a1) )
      return sub_800B01D8(a1);
    if ( *(_BYTE *)(a1 + 610) != 0 )
      v8 = *(_WORD *)(a1 + 460) & 0x8000;
    else
      v8 = *(_WORD *)(a1 + 460) & 0x2000;
    if ( v8 != 0 || (v9 = *(unsigned __int8 *)(a1 + 598), *(_BYTE *)(a1 + 598) = v9 - 1, v9 << 24 <= 0) )
    {
      ++*(_BYTE *)(a1 + 7);
      sub_80026A04(a1);
      return sub_800B4AD0(a1, *(unsigned __int8 *)(a1 + 610) + 23);
    }
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      if ( byte_80066CA0[0] != 0 )
        goto LABEL_29;
      if ( *(_BYTE *)(a1 + 610) != 0 )
        v10 = *(_WORD *)(a1 + 460) & 0x2000;
      else
        v10 = *(_WORD *)(a1 + 460) & 0x8000;
      if ( v10 != 0 )
        goto LABEL_33;
      if ( byte_80066CA0[0] != 0 )
      {
LABEL_29:
        if ( *(_BYTE *)(a1 + 11) != 0 )
        {
          if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
          {
LABEL_33:
            v11 = *(_BYTE *)(a1 + 598) + 1;
            *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
            *(_BYTE *)(a1 + 598) = v11;
LABEL_35:
            if ( (*(_WORD *)(a1 + 460) & 0xA000) == 0 )
              *(_WORD *)(a1 + 12) = 0;
            if ( *(_WORD *)(a1 + 12) != 0 )
              --*(_WORD *)(a1 + 12);
            return sub_80026A04(a1);
          }
        }
        else if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
        {
          goto LABEL_33;
        }
      }
    }
    sub_800BB648((_DWORD *)a1);
    goto LABEL_35;
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    result = -1;
    if ( *(_BYTE *)(a1 + 7) != 0 )
      return result;
    if ( *(char *)(a1 + 77) != -1 )
    {
      v6 = *(unsigned __int8 *)(a1 + 610);
      *(_BYTE *)(a1 + 7) = 1;
      *(_BYTE *)(a1 + 598) = 10;
      if ( v6 != 0 )
        *(_WORD *)(a1 + 12) = 0;
      else
        *(_WORD *)(a1 + 12) = 8;
      v7 = *(_BYTE *)(a1 + 610);
      *(_DWORD *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      sub_800BB5A0(a1, v7);
    }
    return sub_80026A04(a1);
  }
  result = 3;
  if ( v4 == 2 )
  {
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0C58(a1);
    if ( !sub_800B0160(a1) )
    {
      if ( *(char *)(a1 + 77) == -1 )
      {
        v12 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v12 + 1;
        result = sub_80026A04(a1);
        *(_BYTE *)(a1 + 543) = 1;
        return result;
      }
      sub_800BB648((_DWORD *)a1);
      return sub_80026A04(a1);
    }
    return sub_800B01D8(a1);
  }
  if ( v4 == 3 )
  {
    v13 = sub_800B46A4(a1) != 0;
    result = -1;
    if ( !v13 )
    {
      if ( *(char *)(a1 + 77) != -1 )
        return sub_80026A04(a1);
      return sub_800AF7EC(a1);
    }
  }
  return result;
}

