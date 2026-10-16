// sub_800F7080
int __fastcall sub_800F7080(int a1)
{
  int v2; // $a2
  unsigned int v3; // $v1
  int result; // $v0
  int v5; // $v0
  char v6; // $v1
  bool v7; // dc
  int v8; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 507) == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 7);
    result = v3 < 2;
    if ( v3 != 1 )
    {
      if ( *(unsigned __int8 *)(a1 + 7) < 2u )
      {
        if ( *(_BYTE *)(a1 + 7) != 0 )
          return result;
        *(_BYTE *)(a1 + 7) = 1;
        *(_BYTE *)(v2 + 611) = 0;
        *(_BYTE *)(a1 + 611) = 0;
        *(_BYTE *)(a1 + 598) = 15;
        *(_DWORD *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_BYTE *)(a1 + 396) = 1;
        sub_800BB5A0(a1, 0);
        return sub_80026A04(a1);
      }
      result = 3;
      if ( v3 != 2 )
      {
        if ( v3 == 3 )
        {
          v7 = sub_800B46A4(a1) != 0;
          result = -1;
          if ( !v7 )
          {
            if ( *(char *)(a1 + 77) != -1 )
              return sub_80026A04(a1);
            return sub_800AF7EC(a1);
          }
        }
        return result;
      }
      result = sub_800B46A4(a1);
      if ( result != 0 )
        return result;
      if ( sub_800B09DC(a1) != 0 )
        return sub_800B0C58(a1);
      if ( !sub_800B0160(a1) )
      {
        if ( *(char *)(a1 + 77) == -1 )
        {
          ++*(_BYTE *)(a1 + 7);
          result = sub_80026A04(a1);
          *(_BYTE *)(a1 + 543) = 1;
          return result;
        }
        return sub_80026A04(a1);
      }
      return sub_800B0174(a1);
    }
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0C58(a1);
    if ( sub_800B0160(a1) )
      return sub_800B0174(a1);
    if ( *(_BYTE *)(a1 + 610) != 0 )
    {
      if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
      {
LABEL_16:
        ++*(_BYTE *)(a1 + 7);
        sub_80026A04(a1);
        if ( *(_BYTE *)(a1 + 610) != 0 )
          sub_800B4AD0(a1, 0x18u);
        else
          sub_800B4AD0(a1, 0x17u);
LABEL_20:
        v5 = *(unsigned __int8 *)(a1 + 598);
        v6 = v5 - 1;
        result = v5 << 24;
        *(_BYTE *)(a1 + 598) = v6;
        if ( result > 0 )
          return result;
        ++*(_BYTE *)(a1 + 7);
        sub_80026A04(a1);
        if ( *(_BYTE *)(a1 + 610) != 0 )
          return sub_800B4AD0(a1, 0x18u);
        return sub_800B4AD0(a1, 0x17u);
      }
    }
    else if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
    {
      goto LABEL_16;
    }
    sub_800BB648((_DWORD *)a1);
    sub_80026A04(a1);
    goto LABEL_20;
  }
  v8 = *(unsigned __int8 *)(a1 + 7);
  if ( v8 == 1 )
  {
    if ( *(_BYTE *)(v2 + 543) != 0 )
    {
      *(_BYTE *)(v2 + 543) = 0;
      ++*(_BYTE *)(a1 + 7);
      sub_80026A04(a1);
      return sub_800B4AD0(a1, 0x17u);
    }
LABEL_45:
    sub_800BB648((_DWORD *)a1);
    return sub_80026A04(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    result = -1;
    if ( *(_BYTE *)(a1 + 7) == 0 )
    {
      if ( *(char *)(a1 + 77) != -1 )
      {
        *(_BYTE *)(a1 + 7) = 1;
        *(_BYTE *)(v2 + 611) = 0;
        *(_BYTE *)(a1 + 611) = 0;
        *(_DWORD *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        sub_800BB5A0(a1, 0);
      }
      return sub_80026A04(a1);
    }
    return result;
  }
  if ( v8 == 2 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 7) = 3;
      return sub_80026A04(a1);
    }
    goto LABEL_45;
  }
  result = -1;
  if ( v8 == 3 )
  {
    if ( *(char *)(a1 + 77) != -1 )
      return sub_80026A04(a1);
    return sub_800AF7EC(a1);
  }
  return result;
}

