// sub_800E1118
int __fastcall sub_800E1118(int a1)
{
  int v2; // $s1
  int v3; // $v1
  unsigned __int8 v4; // $a1
  int v5; // $v0
  int v6; // $v0
  int result; // $v0
  char v8; // $v1
  bool v9; // dc
  unsigned __int8 v10; // $a1
  int v11; // $s1
  int v12; // $a0
  unsigned __int16 v13; // $a1
  int v14; // $a0

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 507) != 0 )
  {
    switch ( *(_BYTE *)(a1 + 8) )
    {
      case 0:
        ++*(_BYTE *)(a1 + 8);
        *(_BYTE *)(v2 + 611) = 0;
        v10 = *(_BYTE *)(a1 + 610);
        *(_BYTE *)(a1 + 611) = 0;
        *(_DWORD *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        sub_800BB5A0(a1, v10);
        sub_800BB648((_DWORD *)a1);
        if ( *(__int16 *)(a1 + 110) >= 36 )
        {
          v11 = 47;
          if ( *(_BYTE *)(a1 + 610) == 0 )
            v11 = 46;
          sub_80024104(a1, 274);
          sub_800268BC(a1, (int)*(&off_800EAD78 + v11));
        }
        goto LABEL_64;
      case 1:
        v12 = *(unsigned __int8 *)(a1 + 507);
        if ( v12 == 2 && (*(_BYTE *)(v2 + 506) != 7 || *(_BYTE *)(v2 + 543) != 0)
          || v12 == 1 && *(_BYTE *)(v2 + 543) != 0 )
        {
          *(_BYTE *)(v2 + 543) = 0;
          v13 = 23;
          if ( *(__int16 *)(a1 + 110) < 36 )
          {
            ++*(_BYTE *)(a1 + 8);
          }
          else
          {
            v13 = 11;
            *(_BYTE *)(a1 + 8) = 4;
            *(_DWORD *)(a1 + 116) = 0;
            *(_DWORD *)(a1 + 124) = -16384;
          }
          sub_800B4AD0(a1, v13);
        }
        sub_80026A04(a1);
        sub_800BB648((_DWORD *)a1);
        result = 1;
        if ( *(_BYTE *)(a1 + 507) != 1 )
          return result;
        if ( *(_WORD *)(v2 + 110) != 0 )
          *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
LABEL_70:
        result = 1;
        if ( *(_BYTE *)(a1 + 507) == 1 )
          result = sub_800BB7BC(a1);
        break;
      case 2:
        v14 = *(unsigned __int8 *)(a1 + 507);
        if ( v14 == 2 && (*(_BYTE *)(v2 + 506) != 7 || *(_BYTE *)(v2 + 543) != 0)
          || v14 == 1 && *(_BYTE *)(v2 + 543) != 0 )
        {
          *(_BYTE *)(v2 + 543) = 0;
          ++*(_BYTE *)(a1 + 8);
        }
        sub_80026A04(a1);
        sub_800BB648((_DWORD *)a1);
        goto LABEL_70;
      case 3:
        if ( *(char *)(a1 + 77) == -1 )
          return sub_800AF7EC(a1);
LABEL_64:
        sub_80026A04(a1);
        goto LABEL_70;
      case 4:
        if ( *(_BYTE *)(a1 + 507) == 1 )
        {
          *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
        }
        else
        {
          sub_800BB648((_DWORD *)a1);
          sub_800B42F4((_DWORD *)a1);
        }
        sub_80026A04(a1);
        if ( !sub_800B2738(a1) )
          goto LABEL_70;
        result = sub_800B2744(a1);
        break;
      default:
        goto LABEL_70;
    }
    return result;
  }
  v3 = *(unsigned __int8 *)(a1 + 8);
  if ( v3 == 1 )
  {
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0C58(a1);
    if ( sub_800B0160(a1) )
      return sub_800B01D8(a1);
    if ( *(_BYTE *)(a1 + 610) != 0 )
      v5 = *(_WORD *)(a1 + 460) & 0x8000;
    else
      v5 = *(_WORD *)(a1 + 460) & 0x2000;
    if ( v5 != 0 || (v6 = *(unsigned __int8 *)(a1 + 598), *(_BYTE *)(a1 + 598) = v6 - 1, v6 << 24 <= 0) )
    {
      ++*(_BYTE *)(a1 + 8);
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 610) != 0 )
        return sub_800B4AD0(a1, 0x18u);
      else
        return sub_800B4AD0(a1, 0x17u);
    }
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      if ( *(_BYTE *)(a1 + 610) != 0 )
      {
        if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
        {
LABEL_24:
          v8 = *(_BYTE *)(a1 + 598) + 1;
          *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
          *(_BYTE *)(a1 + 598) = v8;
          goto LABEL_26;
        }
      }
      else if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
      {
        goto LABEL_24;
      }
    }
    sub_800BB648((_DWORD *)a1);
LABEL_26:
    if ( *(_WORD *)(a1 + 12) != 0 )
      --*(_WORD *)(a1 + 12);
    return sub_80026A04(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    if ( v3 != 2 )
      goto LABEL_35;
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
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(a1 + 598) = 10;
    *(_BYTE *)(v2 + 611) = 0;
    v4 = *(_BYTE *)(a1 + 610);
    *(_BYTE *)(a1 + 598) = 12;
    *(_BYTE *)(a1 + 611) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    *(_WORD *)(a1 + 12) = 18;
    sub_800BB5A0(a1, v4);
    return sub_80026A04(a1);
  }
LABEL_35:
  v9 = sub_800B46A4(a1) != 0;
  result = -1;
  if ( v9 )
    return result;
  if ( *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  return sub_800AF7EC(a1);
}

