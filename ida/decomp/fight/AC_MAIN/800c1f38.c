// sub_800C1F38
int __fastcall sub_800C1F38(int a1)
{
  int v2; // $s1
  int result; // $v0
  __int16 v4; // $v0
  int v5; // $v1
  int v6; // $v1
  int v7; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(v2 + 561) != 0 )
  {
    *(_BYTE *)(v2 + 506) = 20;
    *(_BYTE *)(v2 + 6) = 0;
    *(_BYTE *)(v2 + 7) = 0;
    *(_BYTE *)(v2 + 8) = 0;
    *(_BYTE *)(v2 + 10) = 0;
    *(_BYTE *)(v2 + 9) = 0;
    *(_BYTE *)(a1 + 506) = 20;
    *(_BYTE *)(a1 + 6) = 0;
    *(_BYTE *)(a1 + 7) = 0;
    *(_BYTE *)(a1 + 8) = 0;
    *(_BYTE *)(a1 + 10) = 0;
    *(_BYTE *)(a1 + 9) = 0;
    *(_BYTE *)(v2 + 561) = 0;
    return 20;
  }
  *(_BYTE *)(*(_DWORD *)(a1 + 304) + 39) = 0;
  v4 = *(_WORD *)(a1 + 132);
  v5 = *(unsigned __int8 *)(a1 + 515);
  *(_BYTE *)(a1 + 523) = 0;
  *(_BYTE *)(a1 + 521) = 0;
  *(_BYTE *)(a1 + 334) = 0;
  *(_BYTE *)(a1 + 511) = 0;
  *(_WORD *)(a1 + 486) = 0;
  *(_WORD *)(a1 + 484) = 0;
  *(_BYTE *)(a1 + 541) = 0;
  *(_BYTE *)(a1 + 538) = 0;
  *(_WORD *)(a1 + 30) = v4;
  if ( v5 == 0 )
  {
    v7 = *(unsigned __int8 *)(a1 + 507);
    *(_BYTE *)(a1 + 506) = 0;
    *(_BYTE *)(a1 + 6) = 0;
    *(_BYTE *)(a1 + 8) = 0;
    *(_BYTE *)(a1 + 7) = 0;
    *(_BYTE *)(a1 + 10) = 0;
    *(_BYTE *)(a1 + 9) = 0;
    *(_BYTE *)(a1 + 316) = 0;
    *(_BYTE *)(a1 + 318) = 0;
    if ( v7 == 1 )
    {
      if ( *(_BYTE *)(a1 + 509) != 0 )
      {
LABEL_25:
        if ( *(_BYTE *)(a1 + 508) == 0 )
        {
          if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
            *(_BYTE *)(a1 + 506) = 2;
          sub_800B4B58(a1, 0, 2u);
          return sub_800AF7EC(v2);
        }
        if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
        {
          *(_BYTE *)(a1 + 506) = 2;
          *(_BYTE *)(a1 + 508) = 1;
          sub_800B4AD0(a1, 3u);
          return sub_800AF7EC(v2);
        }
        return sub_800C2BA4(a1);
      }
      if ( !sub_800B3348(a1) )
      {
        if ( !sub_800B0F10(a1) )
        {
          if ( !sub_800C36F4(a1) )
          {
            if ( !sub_800B0160(a1) )
            {
              if ( sub_800B1698(a1) == 0 )
              {
                if ( !sub_800B0D04(a1) )
                  goto LABEL_25;
                return sub_800C28A4(a1);
              }
              return sub_800C4778(a1);
            }
            return sub_800C2CFC(a1);
          }
          return sub_800C3EF8(a1);
        }
        return sub_800C3564(a1);
      }
      return sub_800C102C(a1);
    }
    if ( *(_BYTE *)(v2 + 506) == 1 )
    {
      *(_BYTE *)(v2 + 528) = 1;
      sub_800AF7EC(v2);
    }
    if ( *(_BYTE *)(a1 + 509) == 0 )
    {
      if ( sub_800B3348(a1) )
        return sub_800C102C(a1);
      if ( sub_800B0F10(a1) )
        return sub_800C3564(a1);
      if ( sub_800C36F4(a1) )
        return sub_800C3EF8(a1);
      if ( sub_800B0160(a1) )
        return sub_800C2CFC(a1);
      if ( sub_800B1698(a1) != 0 )
        return sub_800C4778(a1);
      if ( sub_800B0D04(a1) )
        return sub_800C28A4(a1);
    }
    if ( *(_BYTE *)(a1 + 508) != 0 )
    {
      if ( (*(_WORD *)(a1 + 460) & 0x4000) == 0 )
        return sub_800C2BA4(a1);
      *(_BYTE *)(a1 + 506) = 2;
      *(_BYTE *)(a1 + 508) = 1;
      sub_800B4AD0(a1, 3u);
    }
    else
    {
      if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
        *(_BYTE *)(a1 + 506) = 2;
      sub_800B4B58(a1, 0, 2u);
    }
    result = sub_800C57D8(v2);
    if ( result == 0 )
      return result;
    return sub_800AF7EC(v2);
  }
  v6 = *(char *)(a1 + 311);
  if ( v6 == 4 || v6 == 6 || v6 == 7 )
  {
    if ( *(_WORD *)(a1 + 362) == 0 && ((unsigned __int8)byte_80066CAD[1] | BYTE1(dword_80066CA8)) != 0 )
    {
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)a1 = 0;
      *(_BYTE *)(v2 + 1) = 1;
      *(_BYTE *)(a1 + 516) = 0;
      *(_BYTE *)(v2 + 517) = 0;
      *(_BYTE *)(a1 + 517) = 0;
      *(_BYTE *)(v2 + 507) = 0;
      *(_BYTE *)(a1 + 507) = 0;
      *(_BYTE *)(v2 + 515) = 0;
      *(_BYTE *)(a1 + 515) = 0;
      *(_BYTE *)(*(_DWORD *)(v2 + 304) + 32) = 0;
      sub_800AF7EC(v2);
    }
    if ( !sub_800C36F4(a1) )
    {
      *(_BYTE *)(a1 + 506) = 22;
      *(_WORD *)(a1 + 5) = 1;
      *(_WORD *)(a1 + 7) = 1;
      *(_BYTE *)(a1 + 10) = 0;
      *(_BYTE *)(a1 + 9) = 0;
      return sub_800C512C(a1);
    }
    return sub_800C3EF8(a1);
  }
  if ( ((unsigned __int8)byte_80066CAD[1] | BYTE1(dword_80066CA8)) != 0 || (result = sub_800C53C0(a1)) == 0 )
  {
    if ( *(_BYTE *)(a1 + 311) != 8 )
      *(_BYTE *)(a1 + 516) = 0;
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)a1 = 0;
    *(_BYTE *)(v2 + 517) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(v2 + 507) = 0;
    *(_BYTE *)(a1 + 507) = 0;
    *(_BYTE *)(v2 + 515) = 0;
    *(_BYTE *)(a1 + 515) = 0;
    result = *(_DWORD *)(v2 + 304);
    *(_BYTE *)(result + 32) = 0;
  }
  return result;
}

